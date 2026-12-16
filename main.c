#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lexer.h"
#include "parser.h"
#include "desugar.h"
#include "ir.h"
#include "vm.h"

static char *read_file(const char *path) {
  FILE *f = fopen(path, "rb");
  if (!f) { perror(path); exit(1); }
  fseek(f, 0, SEEK_END); long n = ftell(f); rewind(f);
  char *s = malloc(n + 1);
  if (fread(s, 1, n, f) != (size_t)n) exit(1);
  s[n] = 0; fclose(f);
  return s;
}
int main(int argc, char **argv) {
  if (argc < 2) { fprintf(stderr, "usage: minic file.c [--dump-core]\n"); return 1; }
  int n; Token *t = lex(read_file(argv[1]), &n);
  Node *core = desugar(parse_program(t, n));
  if (argc > 2 && !strcmp(argv[2], "--dump-core")) dump(core);
  return (int)run(lower_to_ir(core));
}
