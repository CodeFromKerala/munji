#include "evaluator.h"
#include "../env/env.h"
#include "../tokenizer/tokenizer.h"
#include "../utils/utils.h"
#include <stdio.h>

struct Token *programLines[MAX_TOKEN][MAX_LINES];
struct Token *stack[STACK_MAX];

int top = -1;

int isEmpty() { return (top == -1); }

int isFull() { return (top == MAX_TOKEN - 1); }

void push(struct Token *token) {
  if (isFull()) {
    printf("Token overflow error");
    return;
  }
  top++;
  stack[top] = token;
}

struct Token *pop() {
  char c = ';';
  struct Token *data;
  if (isEmpty()) {
    printf("Token underflow error");
    return initToken(3, 1, &c);
  }
  data = stack[top];
  top--;
  return data;
}

void lineify(int token_length) {
  int j = 0;
  for (int i = 0; i < token_length; i++) {
    if (program[i]->type == 3) {
      for (int k = j; k < i + 1; k++) {
        programLines[i][j] = program[k];
      }
      max_lines++;
      j = i + 1;
    }
  }
}

void run_program() {
  int i = 0;
  char c;
  int matching = 0;
  for (int j = 0; j < MAX_LINES; j++) {
    while (programLines[i][j]->type != 3) {
      c = matchingBrace(*(programLines[i][j]->token));
      if (programLines[i][j]->type == 2) {
        while (*(programLines[i][j]->token) != c) {
          if (*(programLines[i][j]->token) == *(keywords[1]->keyword)) &&
              (programLines[i][j])->type == 5) {
            printf("CHALAP");
          }
        }
        if (!matching) {
          printf("ERROR, character %c expected at line %d", c, j);
          return;
        }
      }
    }
  }
}
