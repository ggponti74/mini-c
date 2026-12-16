#include <stdlib.h>
#include "ir.h"
Program *lower_to_ir(Node *core) {
  (void)core; /* TODO: allocate temporaries, resolve labels */
  Program *p = calloc(1, sizeof *p);
  p->code = calloc(2, sizeof(Instr));
  p->code[0] = (Instr){ I_CONST, 0, 0, 0, 0 };
  p->code[1] = (Instr){ I_RET, 0, 0, 0, 0 };
  p->len = 2;
  return p;
}
