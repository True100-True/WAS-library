#include <stddef.h>
#include <unistd.h>
#include "./stdio.h"

size_t Mstrlen(const char *string) {
    size_t length = 0;
    while (string[length] != '\0')
        length++;
    return length;
}

void print(const char *string) {
    write(STDOUT_FILENO, string, Mstrlen(string));
}

void fprint(int stream, const char *string) {
    write(stream, string, Mstrlen(string));
}

_Noreturn void abort(void) {
    _exit(1);
}

_Noreturn void end(int status) {
    _exit(status);
}
