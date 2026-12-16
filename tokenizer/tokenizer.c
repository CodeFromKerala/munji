#include "tokenizer.h"
#include "../env/env.h"

int isOperator(char c) {
  for (int i = 0; i < OPERATOR_COUNT; i++) {
    if (c == operators[i]) {
      return 1;
    }
  }
  return 0;
}

int isBraces(char c) {
  for (int i = 0; i < BRACES_COUNT; i++) {
    if (c == braces[i]) {
      return 1;
    }
  }
  return 0;
}

char matchingBrace(char c) {
  if (c == '(')
    return ')';
  if (c == '{')
    return '}';
  if (c == '[')
    return ']';
  return ' ';
}

int isValidChar(char c) {
  for (int i = 0; i < MAX_CHAR; i++) {
    if (c == validChar[i]) {
      return 1;
    }
  }
  return 0;
}

int tokenize(char input[MAX_INPUT][MAX_INPUT], int len) {
  struct Token *newToken;
  int isToken = 0;
  int length = 0;
  int a = 0, k = 0;
  int init;
  char newString[MAX_INPUT];
  for (int i = 0; i < len; i++) {
    for (int j = 0; j < MAX_INPUT; j++) {
      if (input[i][j] == '\0')
        break;
      isToken = 0;
      if (isOperator(input[i][j])) {
        newToken = initToken(1, 1, &input[i][j]);
        isToken = 1;
      } else if (isBraces(input[i][j])) {
        newToken = initToken(2, 1, &input[i][j]);
        isToken = 1;
      } else if (input[i][j] == ';') {
        newToken = initToken(3, 1, &input[i][j]);
        isToken = 1;
      } else if (isValidChar(input[i][j])) {
        a = 0;
        while (input[i][j] != '\n' && input[i][j] != '\0' &&
               input[i][j] != ' ' && input[i][j] != ';' &&
               !isOperator(input[i][j]) && !isBraces(input[i][j])) {
          newString[a] = input[i][j];
          j++;
          a++;
        }
        j--;
        newToken = initToken(4, a, newString);
        isToken = 1;
        cleanString(newString);
      }
      if (isToken) {
        program[k] = newToken;
        k++;
      }
    }
  }
  return k;
}

void cleanupTokenize(int len, int keyword_len) {
  int isKeyword = 1;
  for (int i = 0; i < len; i++) {
    for (int j = 0; j < keyword_len; j++) {
      if (program[i]->type == 4 && keywords[j]->len == program[i]->size) {
        isKeyword = 1;
        for (int k = 0; k < program[i]->size; k++) {
          if ((program[i]->token)[k] != (keywords[j]->keyword)[k]) {
            isKeyword = 0;
          }
        }
        if (isKeyword) {
          program[i]->type = 5;
        }
        (program[i]->token)[program[i]->size] = '\0';
      }
    }
  }
}
