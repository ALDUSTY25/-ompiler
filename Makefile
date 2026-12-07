CC = gcc
CFLAGS = -Wall -Isrc
OBJS = src/lexer.o src/parser.o src/ast.o src/sema.o src/codegen_mips.o src/main.o

compiler: $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

src/parser.tab.c src/parser.tab.h: src/parser.y
	bison -d -o src/parser.tab.c src/parser.y

src/lexer.c: src/lexer.l src/parser.tab.h
	flex -o $@ $<

src/lexer.o: src/lexer.c
	$(CC) $(CFLAGS) -c -o $@ $<

src/parser.o: src/parser.tab.c
	$(CC) $(CFLAGS) -c -o $@ $<

src/codegen_mips.o: src/codegen_mips.c src/parser.tab.h
	$(CC) $(CFLAGS) -c -o $@ $<

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -f compiler src/*.o src/parser.tab.* src/lexer.c grammar.dot grammar.png output.s output.o program_mips

test: compiler
	@for f in tests/*.lang; do \
		echo "=== $$f ==="; \
		./compiler $$f > output.s && \
		mips-linux-gnu-gcc -fno-pic -c output.s -o output.o && \
		mips-linux-gnu-gcc -static -o program_mips runtime/wrapper.c output.o && \
		qemu-mips-static ./program_mips; \
	done