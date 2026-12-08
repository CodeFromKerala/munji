#include "parser.h"
#include "../env/env.h"
#include <stdio.h>

int parse(char *filename) {
  FILE *fp = fopen(filename, "r");
  if (fp == NULL) {
    perror(filename);
    return 1;
  }
  char line[MAX_INPUT];
  int i = 0;
  while (fgets(line, sizeof(line), fp) != NULL) {
    for (int j = 0; j < MAX_INPUT; j++) {
      input[i][j] = line[j];
    }
    i++;
  }
  fclose(fp);
  fp = NULL;
  return i;
}
