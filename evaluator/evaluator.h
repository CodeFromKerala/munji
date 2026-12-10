#ifndef EVALUATOR_H
#define EVALUATOR_H
#include "../env/env.h"
#define STACK_MAX 10

extern struct Token *stack[STACK_MAX];
extern int top;

void push(struct Token *token);
struct Token *pop();
int isEmpty();
int isFull();

extern struct Token *programlines[MAX_TOKEN][MAX_LINES];
void lineify(int token_length);
int checkIssues();

void runProgram();
void printLines();
#endif
