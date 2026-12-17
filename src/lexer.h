#ifndef LEXER_H
#define LEXER_H
typedef enum { T_EOF, T_NUM, T_ID, T_KW, T_OP } TokKind;
typedef struct { TokKind kind; char *text; long val; int line; } Token;
Token *lex(const char *src, int *count);
#endif
