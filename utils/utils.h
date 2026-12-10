#ifndef UTILS_H
#define UTILS_H
#define MAX_DATA 256

/*
struct String {
  char *identifier;
  char *string;
  int len;
};
*/

struct Integer {
  char *identifier;
  int integer;
};

/*
struct StringData {
  struct String *string;
  struct StringData *next;
};
*/

struct IntData {
  struct Integer *integer;
  struct IntData *next;
};

extern struct IntData *intHead;
// extern struct StringData *strHead;

void addInt(struct IntData **intHead, struct Integer *integer);
void removeInt(struct IntData **intHead, char *identifier);

void munji(char *string);
void allocateInt(char *identifier, int integer);
void allocateString(char *identifier, char *string);

#endif
