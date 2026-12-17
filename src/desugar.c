#include <stdio.h>
#include "desugar.h"
/* a[i] => *(a + i)                      */ static Node *lower_index(Node *n)   { return n; }
/* p->m => *(p + offset(m))              */ static Node *lower_arrow(Node *n)   { return n; }
/* x op= y => t=&x; *t = *t op y         */ static Node *lower_opassign(Node *n){ return n; }
/* ++x, x++, --x, x--                    */ static Node *lower_incdec(Node *n)  { return n; }
/* while => L1: if(!c) goto L2; B; goto L1; L2: */ static Node *lower_while(Node *n) { return n; }
/* do/while => L1: B; if(c) goto L1;     */ static Node *lower_dowhile(Node *n) { return n; }
/* for => init; while(c){B; step;}       */ static Node *lower_for(Node *n)     { return n; }
/* break/continue/switch => goto + labels via loop-context stack (TODO) */

Node *desugar(Node *n) {
  if (!n) return n;
  /* TODO: recurse into children, then dispatch on n->kind */
  (void)lower_index; (void)lower_arrow; (void)lower_opassign; (void)lower_incdec;
  (void)lower_while; (void)lower_dowhile; (void)lower_for;
  return n;
}
void dump(Node *n) { printf("dump: kind=%d (TODO)\n", n ? (int)n->kind : -1); }
