#include "utils.h"
#include <stdlib.h>

void allocateInteger(char *identifier, int integer) {
  struct Integer *newint = malloc(sizeof(struct Integer));
  newint->identifier = identifier;
  newint->integer = integer;
}

void addInt(struct IntData **intHead, struct Integer *integer) {
  struct IntData *ptr = *intHead;
  while (ptr->next != NULL) {
    ptr->next = ptr;
  }
  ptr->integer = integer;
}
