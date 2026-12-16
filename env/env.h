#ifndef ENV_H
#define ENV_H

/* Preprocessor Definitions */
#define MAX_TOKEN 256
#define MAX_INPUT 256
#define OPERATOR_COUNT 5
#define BRACES_COUNT 8
#define MAX_LINES 256
#define MAX_CHAR 62
/*
struct Token


*/
struct Token {
  int type;
  int size;
  char token[MAX_LINES];
};

struct KeyWord {
  int len;
  char keyword[MAX_LINES];
};

extern struct Token *program[MAX_TOKEN];
extern struct KeyWord *keywords[MAX_TOKEN];
extern char operators[OPERATOR_COUNT];
extern char braces[BRACES_COUNT];
extern char validChar[MAX_CHAR];
extern char input[MAX_LINES][MAX_LINES];
extern int max_lines;
extern int current_len_keyword;

struct KeyWord *initKeyword(int len, char keyword[MAX_INPUT]);
struct Token *initToken(int type, int size, char *token);
void cleanString(char *string);
void printProgram(int len);
void defKeyword(char *keyword, int len);

#endif
