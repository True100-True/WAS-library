
#include <dlfcn.h>
#include <unistd.h>

#define NULL ((void*)0)
typedef long *(*was_fn)(void *);

int Mstrlen(char* string) {
    size_t i = 0;
    for (char* c = string; *c != '\0'; c++)
        i++;
    return i;
}
void fprint(int stream, char* string) {
    write(stream, string, Mstrlen(string));
}

was_fn* was_resolve(char* lib, char* symfun) {
    was_fn *fun;
    static void* handle;
    handle = dlopen(lib, RTLD_LAZY);

    if (!handle) {
        fprint(2, "Error opening library.\n");
        _exit(1);
    }

    fun = (was_fn*)dlsym(handle, symfun);
    char* error = dlerror();
    if (error != NULL) {
        fprint(2, "Error opening function.\n");
        _exit(1);
    }
    //dlclose(handle);

    return fun;
}