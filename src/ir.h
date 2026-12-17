#ifndef IR_H
#define IR_H
#include "ast.h"
typedef enum { I_CONST, I_MOV, I_ADD, I_SUB, I_LT, I_EQ,
               I_LOAD, I_STORE, I_ADDR, I_JMP, I_JNZ, I_CALL, I_RET } Op;
typedef struct { Op op; int dst, a, b; long imm; } Instr;
typedef struct { Instr *code; int len; int nvars; } Program;
Program *lower_to_ir(Node *core);
#endif
