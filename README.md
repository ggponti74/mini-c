# minic
Scaffold for a minimal C-subset compiler/VM.
Pipeline: lex -> parse (sugared AST) -> desugar (core AST) -> IR -> VM.
Core: ints, assignment, + - < ==, deref/addr, if/goto, call/return.
Sugar lowered in desugar.c: a[i], p->m, op=, ++/--, while/do/for, break/continue, switch.
Build: make   Test: make test
