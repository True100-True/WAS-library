#ifndef STDIO_H
#define STDIO_H

void print(const char *string);
void fprint(int stream, const char *string);
void end(int stat);
void abort();

#endif