#include <stdlib.h>
#include "parser.h"
Node *parse_program(Token *toks, int n) {
  (void)toks; (void)n; /* TODO: recursive descent; precedence climbing for expressions */
  Node *b = calloc(1, sizeof *b);
  b->kind = N_BLOCK;
  return b;
}
