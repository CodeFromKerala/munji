#include "env.h"
#include <stdio.h>
#include <stdlib.h>

struct Token *program[MAX_TOKEN];

char operators[] = {'+', '-', '*', '/', '='};
char braces[] = {'{', '[', '(', '}', ']', ')', '"', '\''};
char validChar[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k',
                    'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v',
                    'w', 'x', 'y', 'z', 'A', 'B', 'C', 'D', 'E', 'F', 'G',
                    'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R',
                    'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z', '0', '1', '2',
                    '3', '4', '5', '6', '7', '8', '9'};

struct KeyWord *keywords[MAX_LINES];
char input[MAX_LINES][MAX_LINES];
int max_lines = 0;
int current_len_keyword = 0;

void printProgram(int len) {
  printf("Type\tSize\tToken\n");
  for (int i = 0; i < len; i++) {
    if (program[i]->size == 1) {
      printf("%d\t%d\t%c \n", program[i]->type, program[i]->size,
             (program[i]->token)[0]);
    } else {
      printf("%d\t%d\t", program[i]->type, program[i]->size);
      for (int j = 0; j < (program[i]->size); j++) {
        printf("%c", (program[i]->token)[j]);
      }
      printf("\n");
    }
  }
}

void cleanString(char *string) {
  for (int i = 0; i < MAX_INPUT; i++) {
    *(string + i) = ' ';
  }
}

struct Token *initToken(int type, int size, char token[MAX_INPUT]) {
  struct Token *newToken = malloc(sizeof(struct Token));
  for (int i = 0; i < size; i++) {
    (newToken->token)[i] = token[i];
  }
  newToken->type = type;
  newToken->size = size;
  return newToken;
}

struct KeyWord *initKeyword(int len, char keyword[MAX_INPUT]) {
  struct KeyWord *newKeyword = malloc(sizeof(struct KeyWord));
  newKeyword->len = len;
  for (int i = 0; i < len; i++) {
    (newKeyword->keyword)[i] = keyword[i];
  }
  return newKeyword;
}

void defKeyword(char *keyword, int len) {
  char returnKeywordArray[MAX_INPUT];
  for (int i = 0; i < len; i++) {
    returnKeywordArray[i] = *(keyword + i);
  }
  keywords[current_len_keyword++] = initKeyword(len, returnKeywordArray);
}
