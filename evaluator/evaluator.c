#include "evaluator.h"
#include "../env/env.h"
#include <stdio.h>

void lineify(int token_length) {
  for (int i = 0; i < token_length; i++) {
    if (program[i]->type == 5) {
      printf("%s", program[i + 1]->token);
    }
  }
}
