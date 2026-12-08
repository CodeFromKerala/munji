#ifndef EVALUATOR_H
#define EVALUATOR_H
#include "../env/env.h"

extern struct Token *programlines[MAX_TOKEN][MAX_LINES];
void lineify(int token_length);
int checkIssues(int token_length);

void runProgram();
#endif
