#ifndef PARSER_H
#define PARSER_H
#include "ast.h"
#include "lexer.h"
Node *parse_program(Token *toks, int n);
#endif
