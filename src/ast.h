#ifndef AST_H
#define AST_H
typedef enum {
  N_NUM, N_VAR, N_ADD, N_SUB, N_LT, N_EQ,
  N_DEREF, N_ADDR, N_ASSIGN, N_IF, N_GOTO, N_LABEL, N_BLOCK,
  N_CALL, N_RETURN,
  N_INDEX, N_ARROW, N_OPASSIGN,
  N_PREINC, N_POSTINC, N_PREDEC, N_POSTDEC,
  N_WHILE, N_DOWHILE, N_FOR, N_BREAK, N_CONTINUE, N_SWITCH
} NodeKind;

typedef struct Node {
  NodeKind kind;
  long val;
  char *name;
  int op;
  struct Node *a, *b, *c, *d;
  struct Node *next;
} Node;
#endif
