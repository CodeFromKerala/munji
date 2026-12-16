#ifndef TOKENIZER_H
#define TOKENIZER_H
#include "../env/env.h"

int tokenize(char input[MAX_INPUT][MAX_INPUT], int len);
void cleanupTokenize(int len, int keyword_len);
int isOperator(char c);
int isBraces(char c);
int isValidChar(char c);
char matchingBrace(char c);

#endif
