#include <stdio.h>
#include <string.h>

#define VERSION "0.1.0"

void print_help(void) {
    printf("$NAME %s -- $DESC\n", VERSION);
    printf("Usage: $NAME [input]\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--help") == 0) {
        print_help();
        return 0;
    }

    printf("$NAME v%s\n", VERSION);
    printf("$DESC\n");

    if (argc > 1) {
        printf("Processing: %s\n", argv[1]);
    }

    return 0;
}
