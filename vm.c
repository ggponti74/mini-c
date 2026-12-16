#include <stdio.h>
#include <stdlib.h>
#include "vm.h"
#define MEM_WORDS (1<<20)
static long mem[MEM_WORDS];
long run(Program *p) {
  long reg[256] = {0};
  int pc = 0;
  for (;;) {
    if (pc < 0 || pc >= p->len) { fprintf(stderr, "pc out of range\n"); exit(1); }
    Instr *i = &p->code[pc++];
    switch (i->op) {
      case I_CONST: reg[i->dst] = i->imm; break;
      case I_MOV:   reg[i->dst] = reg[i->a]; break;
      case I_ADD:   reg[i->dst] = reg[i->a] + reg[i->b]; break;
      case I_SUB:   reg[i->dst] = reg[i->a] - reg[i->b]; break;
      case I_LT:    reg[i->dst] = reg[i->a] < reg[i->b]; break;
      case I_EQ:    reg[i->dst] = reg[i->a] == reg[i->b]; break;
      case I_LOAD:  { long x = reg[i->a]; if (x<0||x>=MEM_WORDS) exit(2); reg[i->dst] = mem[x]; } break;
      case I_STORE: { long x = reg[i->a]; if (x<0||x>=MEM_WORDS) exit(2); mem[x] = reg[i->b]; } break;
      case I_ADDR:  reg[i->dst] = i->imm; break;
      case I_JMP:   pc = (int)i->imm; break;
      case I_JNZ:   if (reg[i->a]) pc = (int)i->imm; break;
      case I_CALL:  /* TODO: explicit call stack in mem[] */ break;
      case I_RET:   return reg[i->a];
    }
  }
}
