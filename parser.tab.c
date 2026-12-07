/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "src/parser.y"

#include <stdio.h>
#include <stdlib.h>
#include "ast.h"
int yylex(void);
void yyerror(const char *s);

#line 79 "parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif


/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    NUMBER = 258,                  /* NUMBER  */
    FNUMBER = 259,                 /* FNUMBER  */
    ID = 260,                      /* ID  */
    FUNC = 261,                    /* FUNC  */
    VAR = 262,                     /* VAR  */
    RETURN = 263,                  /* RETURN  */
    SWITCH = 264,                  /* SWITCH  */
    CASE = 265,                    /* CASE  */
    DEFAULT = 266,                 /* DEFAULT  */
    FALLTHROUGH = 267,             /* FALLTHROUGH  */
    BREAK = 268,                   /* BREAK  */
    CONTINUE = 269,                /* CONTINUE  */
    IF = 270,                      /* IF  */
    ELSE = 271,                    /* ELSE  */
    FOR = 272,                     /* FOR  */
    INT = 273,                     /* INT  */
    FLOAT = 274,                   /* FLOAT  */
    SEMI = 275,                    /* SEMI  */
    COLONEQ = 276,                 /* COLONEQ  */
    EQ = 277,                      /* EQ  */
    NE = 278,                      /* NE  */
    LE = 279,                      /* LE  */
    GE = 280,                      /* GE  */
    AND = 281,                     /* AND  */
    OR = 282,                      /* OR  */
    LOWER_THAN_ELSE = 283,         /* LOWER_THAN_ELSE  */
    UMINUS = 284                   /* UMINUS  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 9 "src/parser.y"

  int ival;
  float fval;
  char *sval;
  Node *node;
  Case *cases;

#line 163 "parser.tab.c"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);



/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_NUMBER = 3,                     /* NUMBER  */
  YYSYMBOL_FNUMBER = 4,                    /* FNUMBER  */
  YYSYMBOL_ID = 5,                         /* ID  */
  YYSYMBOL_FUNC = 6,                       /* FUNC  */
  YYSYMBOL_VAR = 7,                        /* VAR  */
  YYSYMBOL_RETURN = 8,                     /* RETURN  */
  YYSYMBOL_SWITCH = 9,                     /* SWITCH  */
  YYSYMBOL_CASE = 10,                      /* CASE  */
  YYSYMBOL_DEFAULT = 11,                   /* DEFAULT  */
  YYSYMBOL_FALLTHROUGH = 12,               /* FALLTHROUGH  */
  YYSYMBOL_BREAK = 13,                     /* BREAK  */
  YYSYMBOL_CONTINUE = 14,                  /* CONTINUE  */
  YYSYMBOL_IF = 15,                        /* IF  */
  YYSYMBOL_ELSE = 16,                      /* ELSE  */
  YYSYMBOL_FOR = 17,                       /* FOR  */
  YYSYMBOL_INT = 18,                       /* INT  */
  YYSYMBOL_FLOAT = 19,                     /* FLOAT  */
  YYSYMBOL_SEMI = 20,                      /* SEMI  */
  YYSYMBOL_COLONEQ = 21,                   /* COLONEQ  */
  YYSYMBOL_EQ = 22,                        /* EQ  */
  YYSYMBOL_NE = 23,                        /* NE  */
  YYSYMBOL_LE = 24,                        /* LE  */
  YYSYMBOL_GE = 25,                        /* GE  */
  YYSYMBOL_AND = 26,                       /* AND  */
  YYSYMBOL_OR = 27,                        /* OR  */
  YYSYMBOL_LOWER_THAN_ELSE = 28,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_29_ = 29,                       /* '<'  */
  YYSYMBOL_30_ = 30,                       /* '+'  */
  YYSYMBOL_31_ = 31,                       /* '-'  */
  YYSYMBOL_32_ = 32,                       /* '*'  */
  YYSYMBOL_33_ = 33,                       /* '/'  */
  YYSYMBOL_UMINUS = 34,                    /* UMINUS  */
  YYSYMBOL_35_ = 35,                       /* '('  */
  YYSYMBOL_36_ = 36,                       /* ')'  */
  YYSYMBOL_37_ = 37,                       /* ','  */
  YYSYMBOL_38_ = 38,                       /* '{'  */
  YYSYMBOL_39_ = 39,                       /* '}'  */
  YYSYMBOL_40_ = 40,                       /* '='  */
  YYSYMBOL_41_ = 41,                       /* ':'  */
  YYSYMBOL_YYACCEPT = 42,                  /* $accept  */
  YYSYMBOL_prog = 43,                      /* prog  */
  YYSYMBOL_func_list = 44,                 /* func_list  */
  YYSYMBOL_func_def = 45,                  /* func_def  */
  YYSYMBOL_opt_ret = 46,                   /* opt_ret  */
  YYSYMBOL_param_list = 47,                /* param_list  */
  YYSYMBOL_param = 48,                     /* param  */
  YYSYMBOL_block = 49,                     /* block  */
  YYSYMBOL_stmt_list = 50,                 /* stmt_list  */
  YYSYMBOL_stmt = 51,                      /* stmt  */
  YYSYMBOL_case_list = 52,                 /* case_list  */
  YYSYMBOL_case_clause = 53,               /* case_clause  */
  YYSYMBOL_var_decl = 54,                  /* var_decl  */
  YYSYMBOL_opt_simple = 55,                /* opt_simple  */
  YYSYMBOL_simple = 56,                    /* simple  */
  YYSYMBOL_expr = 57,                      /* expr  */
  YYSYMBOL_arg_list = 58                   /* arg_list  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  6
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   257

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  42
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  17
/* YYNRULES -- Number of rules.  */
#define YYNRULES  59
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  119

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   284


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
      35,    36,    32,    30,    37,    31,     2,    33,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    41,     2,
      29,    40,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    38,     2,    39,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    34
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    42,    42,    46,    47,    51,    56,    57,    58,    62,
      63,    64,    68,    72,    76,    77,    81,    82,    83,    84,
      85,    86,    87,    88,    90,    91,    92,    93,    94,    98,
      99,   103,   104,   108,   109,   110,   111,   112,   116,   117,
     121,   122,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   136,   137,   138,   139,   140,   144,   145,   146
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "NUMBER", "FNUMBER",
  "ID", "FUNC", "VAR", "RETURN", "SWITCH", "CASE", "DEFAULT",
  "FALLTHROUGH", "BREAK", "CONTINUE", "IF", "ELSE", "FOR", "INT", "FLOAT",
  "SEMI", "COLONEQ", "EQ", "NE", "LE", "GE", "AND", "OR",
  "LOWER_THAN_ELSE", "'<'", "'+'", "'-'", "'*'", "'/'", "UMINUS", "'('",
  "')'", "','", "'{'", "'}'", "'='", "':'", "$accept", "prog", "func_list",
  "func_def", "opt_ret", "param_list", "param", "block", "stmt_list",
  "stmt", "case_list", "case_clause", "var_decl", "opt_simple", "simple",
  "expr", "arg_list", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-90)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      25,    16,    33,    25,   -90,     9,   -90,   -90,    52,    41,
      -9,   -90,   -90,    -6,    52,   -90,   -90,    36,   -90,   -90,
     -90,    53,   -90,   -16,    70,    15,    15,    56,    58,    59,
      15,    42,    15,    15,   -90,   -90,    61,   124,    15,    15,
      15,    30,    47,   138,    78,   -90,   -90,   -90,    96,   -10,
     -90,    66,   -90,    96,   -90,   109,   -90,   -90,    15,    15,
      15,    15,    15,    15,    15,    15,    15,    15,   178,   178,
      27,   152,    63,    72,   -90,   -90,    77,    15,    15,    15,
     -90,   -90,   202,   202,   224,   214,   190,   224,    19,    19,
     -90,   -90,   -90,    15,   -90,    15,    15,    -7,    82,   178,
     178,   166,   178,   178,   178,    95,    65,   -90,   -90,   -90,
     110,    73,   -90,   -11,    36,   -90,    82,   -90,    82
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     2,     3,     0,     1,     4,     9,     0,
       0,    10,    12,     8,     0,     6,     7,     0,    11,    14,
       5,     0,    55,    54,     0,     0,     0,     0,     0,     0,
       0,    38,     0,     0,    13,    15,     0,     0,     0,    57,
       0,     0,    54,     0,     0,    28,    26,    27,     0,    54,
      24,     0,    39,     0,    42,     0,    16,    18,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    37,    58,
       0,     0,    33,    35,    19,    29,    20,     0,     0,     0,
      22,    53,    47,    48,    50,    51,    52,    49,    43,    44,
      45,    46,    56,     0,    17,     0,     0,     0,     0,    41,
      40,     0,    59,    34,    36,     0,     0,    25,    30,    21,
      38,     0,    14,     0,     0,    14,    32,    23,    31
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -90,   -90,   -90,   118,   -90,   -90,   116,   -31,   -89,    26,
     -90,   -90,   -90,    39,   -90,   -24,   -90
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,     3,     4,    17,    10,    11,    20,    21,    35,
      97,   108,    36,    51,    52,    37,    70
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      50,    43,    44,   105,   106,    38,    48,    53,    54,    55,
      77,    77,    15,    16,    68,    69,    71,    76,    22,    39,
      42,     5,    80,   116,    40,    39,   118,    13,    14,    78,
      78,     1,   107,     6,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,     8,    22,    32,    49,    72,    73,
      33,    66,    67,    99,   100,   101,    22,     9,    23,    12,
      24,    25,    26,    92,    93,    27,    28,    29,    30,   102,
      31,   103,   104,    32,    19,    41,    45,    33,    46,    47,
      19,    56,    39,   117,    32,    22,    79,    23,    33,    24,
      25,    26,    34,    98,    27,    28,    29,    30,   111,    31,
      58,    59,    60,    95,    61,    62,   112,    63,    64,    65,
      66,    67,    96,    32,   115,   113,    75,    33,    58,    59,
      60,     7,    61,    62,   109,    63,    64,    65,    66,    67,
      18,    58,    59,    60,    19,    61,    62,     0,    63,    64,
      65,    66,    67,     0,    57,    81,    58,    59,    60,   114,
      61,    62,     0,    63,    64,    65,    66,    67,    74,     0,
      58,    59,    60,     0,    61,    62,     0,    63,    64,    65,
      66,    67,    94,     0,    58,    59,    60,     0,    61,    62,
       0,    63,    64,    65,    66,    67,   110,     0,    58,    59,
      60,     0,    61,    62,     0,    63,    64,    65,    66,    67,
      58,    59,    60,     0,    61,    62,     0,    63,    64,    65,
      66,    67,    58,    59,    60,     0,    61,     0,     0,    63,
      64,    65,    66,    67,    -1,    -1,    60,     0,     0,     0,
       0,    63,    64,    65,    66,    67,    58,    59,    60,     0,
       0,     0,     0,    63,    64,    65,    66,    67,    -1,     0,
       0,     0,     0,    -1,    64,    65,    66,    67
};

static const yytype_int8 yycheck[] =
{
      31,    25,    26,    10,    11,    21,    30,    31,    32,    33,
      21,    21,    18,    19,    38,    39,    40,    48,     3,    35,
       5,     5,    53,   112,    40,    35,   115,    36,    37,    40,
      40,     6,    39,     0,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    35,     3,    31,     5,    18,    19,
      35,    32,    33,    77,    78,    79,     3,     5,     5,    18,
       7,     8,     9,    36,    37,    12,    13,    14,    15,    93,
      17,    95,    96,    31,    38,     5,    20,    35,    20,    20,
      38,    20,    35,   114,    31,     3,    20,     5,    35,     7,
       8,     9,    39,    16,    12,    13,    14,    15,     3,    17,
      22,    23,    24,    40,    26,    27,    41,    29,    30,    31,
      32,    33,    40,    31,    41,     5,    38,    35,    22,    23,
      24,     3,    26,    27,    98,    29,    30,    31,    32,    33,
      14,    22,    23,    24,    38,    26,    27,    -1,    29,    30,
      31,    32,    33,    -1,    20,    36,    22,    23,    24,   110,
      26,    27,    -1,    29,    30,    31,    32,    33,    20,    -1,
      22,    23,    24,    -1,    26,    27,    -1,    29,    30,    31,
      32,    33,    20,    -1,    22,    23,    24,    -1,    26,    27,
      -1,    29,    30,    31,    32,    33,    20,    -1,    22,    23,
      24,    -1,    26,    27,    -1,    29,    30,    31,    32,    33,
      22,    23,    24,    -1,    26,    27,    -1,    29,    30,    31,
      32,    33,    22,    23,    24,    -1,    26,    -1,    -1,    29,
      30,    31,    32,    33,    22,    23,    24,    -1,    -1,    -1,
      -1,    29,    30,    31,    32,    33,    22,    23,    24,    -1,
      -1,    -1,    -1,    29,    30,    31,    32,    33,    24,    -1,
      -1,    -1,    -1,    29,    30,    31,    32,    33
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     6,    43,    44,    45,     5,     0,    45,    35,     5,
      47,    48,    18,    36,    37,    18,    19,    46,    48,    38,
      49,    50,     3,     5,     7,     8,     9,    12,    13,    14,
      15,    17,    31,    35,    39,    51,    54,    57,    21,    35,
      40,     5,     5,    57,    57,    20,    20,    20,    57,     5,
      49,    55,    56,    57,    57,    57,    20,    20,    22,    23,
      24,    26,    27,    29,    30,    31,    32,    33,    57,    57,
      58,    57,    18,    19,    20,    38,    49,    21,    40,    20,
      49,    36,    57,    57,    57,    57,    57,    57,    57,    57,
      57,    57,    36,    37,    20,    40,    40,    52,    16,    57,
      57,    57,    57,    57,    57,    10,    11,    39,    53,    51,
      20,     3,    41,     5,    55,    41,    50,    49,    50
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    42,    43,    44,    44,    45,    46,    46,    46,    47,
      47,    47,    48,    49,    50,    50,    51,    51,    51,    51,
      51,    51,    51,    51,    51,    51,    51,    51,    51,    52,
      52,    53,    53,    54,    54,    54,    54,    54,    55,    55,
      56,    56,    57,    57,    57,    57,    57,    57,    57,    57,
      57,    57,    57,    57,    57,    57,    57,    58,    58,    58
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     2,     7,     1,     1,     0,     0,
       1,     3,     2,     3,     0,     2,     2,     4,     2,     3,
       3,     5,     3,     7,     2,     5,     2,     2,     2,     0,
       2,     4,     3,     3,     5,     3,     5,     3,     0,     1,
       3,     3,     2,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     1,     1,     4,     0,     1,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* prog: func_list  */
#line 42 "src/parser.y"
              { g_program = (yyvsp[0].node); }
#line 1296 "parser.tab.c"
    break;

  case 3: /* func_list: func_def  */
#line 46 "src/parser.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1302 "parser.tab.c"
    break;

  case 4: /* func_list: func_list func_def  */
#line 47 "src/parser.y"
                          { (yyval.node) = n_append((yyvsp[-1].node), (yyvsp[0].node)); }
#line 1308 "parser.tab.c"
    break;

  case 5: /* func_def: FUNC ID '(' param_list ')' opt_ret block  */
#line 52 "src/parser.y"
      { (yyval.node) = n_func((yyvsp[-5].sval), (yyvsp[-3].node), (yyvsp[0].node)); }
#line 1314 "parser.tab.c"
    break;

  case 6: /* opt_ret: INT  */
#line 56 "src/parser.y"
                      { (yyval.node) = 0; }
#line 1320 "parser.tab.c"
    break;

  case 7: /* opt_ret: FLOAT  */
#line 57 "src/parser.y"
                      { (yyval.node) = 0; }
#line 1326 "parser.tab.c"
    break;

  case 8: /* opt_ret: %empty  */
#line 58 "src/parser.y"
                      { (yyval.node) = 0; }
#line 1332 "parser.tab.c"
    break;

  case 9: /* param_list: %empty  */
#line 62 "src/parser.y"
                      { (yyval.node) = 0; }
#line 1338 "parser.tab.c"
    break;

  case 10: /* param_list: param  */
#line 63 "src/parser.y"
                      { (yyval.node) = (yyvsp[0].node); }
#line 1344 "parser.tab.c"
    break;

  case 11: /* param_list: param_list ',' param  */
#line 64 "src/parser.y"
                         { (yyval.node) = n_append((yyvsp[-2].node), (yyvsp[0].node)); }
#line 1350 "parser.tab.c"
    break;

  case 12: /* param: ID INT  */
#line 68 "src/parser.y"
                      { (yyval.node) = n_var((yyvsp[-1].sval)); }
#line 1356 "parser.tab.c"
    break;

  case 13: /* block: '{' stmt_list '}'  */
#line 72 "src/parser.y"
                      { (yyval.node) = n_block((yyvsp[-1].node)); }
#line 1362 "parser.tab.c"
    break;

  case 14: /* stmt_list: %empty  */
#line 76 "src/parser.y"
                      { (yyval.node) = 0; }
#line 1368 "parser.tab.c"
    break;

  case 15: /* stmt_list: stmt_list stmt  */
#line 77 "src/parser.y"
                      { (yyval.node) = n_append((yyvsp[-1].node), (yyvsp[0].node)); }
#line 1374 "parser.tab.c"
    break;

  case 16: /* stmt: var_decl SEMI  */
#line 81 "src/parser.y"
                                           { (yyval.node) = (yyvsp[-1].node); }
#line 1380 "parser.tab.c"
    break;

  case 17: /* stmt: ID '=' expr SEMI  */
#line 82 "src/parser.y"
                                           { (yyval.node) = n_assign((yyvsp[-3].sval), (yyvsp[-1].node)); }
#line 1386 "parser.tab.c"
    break;

  case 18: /* stmt: expr SEMI  */
#line 83 "src/parser.y"
                                           { (yyval.node) = n_expr((yyvsp[-1].node)); }
#line 1392 "parser.tab.c"
    break;

  case 19: /* stmt: RETURN expr SEMI  */
#line 84 "src/parser.y"
                                           { (yyval.node) = n_return((yyvsp[-1].node)); }
#line 1398 "parser.tab.c"
    break;

  case 20: /* stmt: IF expr block  */
#line 85 "src/parser.y"
                                           { (yyval.node) = n_if((yyvsp[-1].node), (yyvsp[0].node), 0); }
#line 1404 "parser.tab.c"
    break;

  case 21: /* stmt: IF expr block ELSE stmt  */
#line 86 "src/parser.y"
                                           { (yyval.node) = n_if((yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1410 "parser.tab.c"
    break;

  case 22: /* stmt: FOR expr block  */
#line 87 "src/parser.y"
                                           { (yyval.node) = n_for(0, (yyvsp[-1].node), 0, (yyvsp[0].node)); }
#line 1416 "parser.tab.c"
    break;

  case 23: /* stmt: FOR opt_simple SEMI expr SEMI opt_simple block  */
#line 89 "src/parser.y"
                                           { (yyval.node) = n_for((yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1422 "parser.tab.c"
    break;

  case 24: /* stmt: FOR block  */
#line 90 "src/parser.y"
                                           { (yyval.node) = n_for(0, 0, 0, (yyvsp[0].node)); }
#line 1428 "parser.tab.c"
    break;

  case 25: /* stmt: SWITCH expr '{' case_list '}'  */
#line 91 "src/parser.y"
                                           { (yyval.node) = n_switch((yyvsp[-3].node), (yyvsp[-1].cases)); }
#line 1434 "parser.tab.c"
    break;

  case 26: /* stmt: BREAK SEMI  */
#line 92 "src/parser.y"
                                           { (yyval.node) = n_break(); }
#line 1440 "parser.tab.c"
    break;

  case 27: /* stmt: CONTINUE SEMI  */
#line 93 "src/parser.y"
                                           { (yyval.node) = n_continue(); }
#line 1446 "parser.tab.c"
    break;

  case 28: /* stmt: FALLTHROUGH SEMI  */
#line 94 "src/parser.y"
                                           { (yyval.node) = n_fallthrough(); }
#line 1452 "parser.tab.c"
    break;

  case 29: /* case_list: %empty  */
#line 98 "src/parser.y"
                           { (yyval.cases) = 0; }
#line 1458 "parser.tab.c"
    break;

  case 30: /* case_list: case_list case_clause  */
#line 99 "src/parser.y"
                           { (yyval.cases) = c_append((yyvsp[-1].cases), (yyvsp[0].cases)); }
#line 1464 "parser.tab.c"
    break;

  case 31: /* case_clause: CASE NUMBER ':' stmt_list  */
#line 103 "src/parser.y"
                               { (yyval.cases) = c_new((yyvsp[-2].ival), n_block((yyvsp[0].node))); }
#line 1470 "parser.tab.c"
    break;

  case 32: /* case_clause: DEFAULT ':' stmt_list  */
#line 104 "src/parser.y"
                               { (yyval.cases) = c_new(-1, n_block((yyvsp[0].node))); }
#line 1476 "parser.tab.c"
    break;

  case 33: /* var_decl: VAR ID INT  */
#line 108 "src/parser.y"
                           { (yyval.node) = n_vardecl((yyvsp[-1].sval), 0); }
#line 1482 "parser.tab.c"
    break;

  case 34: /* var_decl: VAR ID INT '=' expr  */
#line 109 "src/parser.y"
                           { (yyval.node) = n_vardecl((yyvsp[-3].sval), (yyvsp[0].node)); }
#line 1488 "parser.tab.c"
    break;

  case 35: /* var_decl: VAR ID FLOAT  */
#line 110 "src/parser.y"
                           { (yyval.node) = n_vardecl((yyvsp[-1].sval), 0); }
#line 1494 "parser.tab.c"
    break;

  case 36: /* var_decl: VAR ID FLOAT '=' expr  */
#line 111 "src/parser.y"
                           { (yyval.node) = n_vardecl((yyvsp[-3].sval), (yyvsp[0].node)); }
#line 1500 "parser.tab.c"
    break;

  case 37: /* var_decl: ID COLONEQ expr  */
#line 112 "src/parser.y"
                           { (yyval.node) = n_vardecl((yyvsp[-2].sval), (yyvsp[0].node)); }
#line 1506 "parser.tab.c"
    break;

  case 38: /* opt_simple: %empty  */
#line 116 "src/parser.y"
                      { (yyval.node) = 0; }
#line 1512 "parser.tab.c"
    break;

  case 39: /* opt_simple: simple  */
#line 117 "src/parser.y"
                      { (yyval.node) = (yyvsp[0].node); }
#line 1518 "parser.tab.c"
    break;

  case 40: /* simple: ID '=' expr  */
#line 121 "src/parser.y"
                           { (yyval.node) = n_assign((yyvsp[-2].sval), (yyvsp[0].node)); }
#line 1524 "parser.tab.c"
    break;

  case 41: /* simple: ID COLONEQ expr  */
#line 122 "src/parser.y"
                           { (yyval.node) = n_vardecl((yyvsp[-2].sval), (yyvsp[0].node)); }
#line 1530 "parser.tab.c"
    break;

  case 42: /* expr: '-' expr  */
#line 126 "src/parser.y"
                          { (yyval.node) = n_binop('-', n_int(0), (yyvsp[0].node)); }
#line 1536 "parser.tab.c"
    break;

  case 43: /* expr: expr '+' expr  */
#line 127 "src/parser.y"
                     { (yyval.node) = n_binop('+', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1542 "parser.tab.c"
    break;

  case 44: /* expr: expr '-' expr  */
#line 128 "src/parser.y"
                     { (yyval.node) = n_binop('-', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1548 "parser.tab.c"
    break;

  case 45: /* expr: expr '*' expr  */
#line 129 "src/parser.y"
                     { (yyval.node) = n_binop('*', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1554 "parser.tab.c"
    break;

  case 46: /* expr: expr '/' expr  */
#line 130 "src/parser.y"
                     { (yyval.node) = n_binop('/', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1560 "parser.tab.c"
    break;

  case 47: /* expr: expr EQ expr  */
#line 131 "src/parser.y"
                     { (yyval.node) = n_binop(EQ, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1566 "parser.tab.c"
    break;

  case 48: /* expr: expr NE expr  */
#line 132 "src/parser.y"
                     { (yyval.node) = n_binop(NE, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1572 "parser.tab.c"
    break;

  case 49: /* expr: expr '<' expr  */
#line 133 "src/parser.y"
                     { (yyval.node) = n_binop('<', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1578 "parser.tab.c"
    break;

  case 50: /* expr: expr LE expr  */
#line 134 "src/parser.y"
                     { (yyval.node) = n_binop(LE, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1584 "parser.tab.c"
    break;

  case 51: /* expr: expr AND expr  */
#line 135 "src/parser.y"
                     { (yyval.node) = n_binop(AND, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1590 "parser.tab.c"
    break;

  case 52: /* expr: expr OR expr  */
#line 136 "src/parser.y"
                     { (yyval.node) = n_binop(OR, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1596 "parser.tab.c"
    break;

  case 53: /* expr: '(' expr ')'  */
#line 137 "src/parser.y"
                     { (yyval.node) = (yyvsp[-1].node); }
#line 1602 "parser.tab.c"
    break;

  case 54: /* expr: ID  */
#line 138 "src/parser.y"
                     { (yyval.node) = n_var((yyvsp[0].sval)); }
#line 1608 "parser.tab.c"
    break;

  case 55: /* expr: NUMBER  */
#line 139 "src/parser.y"
                     { (yyval.node) = n_int((yyvsp[0].ival)); }
#line 1614 "parser.tab.c"
    break;

  case 56: /* expr: ID '(' arg_list ')'  */
#line 140 "src/parser.y"
                        { (yyval.node) = n_call((yyvsp[-3].sval), (yyvsp[-1].node)); }
#line 1620 "parser.tab.c"
    break;

  case 57: /* arg_list: %empty  */
#line 144 "src/parser.y"
                         { (yyval.node) = 0; }
#line 1626 "parser.tab.c"
    break;

  case 58: /* arg_list: expr  */
#line 145 "src/parser.y"
                         { (yyval.node) = (yyvsp[0].node); }
#line 1632 "parser.tab.c"
    break;

  case 59: /* arg_list: arg_list ',' expr  */
#line 146 "src/parser.y"
                         { (yyval.node) = n_append((yyvsp[-2].node), (yyvsp[0].node)); }
#line 1638 "parser.tab.c"
    break;


#line 1642 "parser.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 148 "src/parser.y"


void yyerror(const char *s) {
  fprintf(stderr, "Parse error: %s\n", s);
}
