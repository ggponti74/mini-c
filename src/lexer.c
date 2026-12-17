#include <stdlib.h>
#include "lexer.h"
Token *lex(const char *src, int *count) {
  (void)src; /* TODO: tokenize numbers, identifiers, keywords, operators */
  Token *t = calloc(1, sizeof *t);
  t[0].kind = T_EOF;
  *count = 1;
  return t;
}
