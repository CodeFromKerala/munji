#include "env/env.h"
#include "evaluator/evaluator.h"
#include "parser/parser.h"
#include "tokenizer/tokenizer.h"
#include <stdio.h>

int main(int argc, char *argv[]) {
  int debug = 0;
  if (argc < 2) {
    printf("Enter a file, dumbass \n");
    return 1;
  }
  int max = parse(argv[1]);
  if (max == -1) {
    return -1;
  }
  if (argv[2]) {
    debug = 1;
  }
  char newString[MAX_INPUT] = "munji";
  newString[5] = '\0';
  struct KeyWord *printfunc = initKeyword(5, newString);
  keywords[0] = printfunc;
  int num_tokens = tokenize(input, max);
  cleanupTokenize(num_tokens, 1);
  if (debug) {
    printProgram(num_tokens);
  }
  lineify(num_tokens);
  return 0;
}
