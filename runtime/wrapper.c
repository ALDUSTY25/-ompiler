#include <stdio.h>
extern int student_main(void);

int main(void) {
    int r = student_main();
    printf("%d\n", r);
    return 0;
}