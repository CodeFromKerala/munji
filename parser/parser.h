#ifndef PARSER_H
#define PARSER_H

/*
The parse function

Reads from a file of path given by char *filename -
using fopen() from stdio.h

reads every character and inserts into a 2d global array -
char input[MAX_INPUT][MAX_INPUT]

pointer related resources freed in the function itself - fclose()
pointer fp set to NULL at end

*/

int parse(char *filename);

#endif
