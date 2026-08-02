#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

#define VERSION "0.1.0"

/* Count lines, words and bytes of a file (wc-style).
 * Reads stdin when no file argument is given. */
int main(int argc, char *argv[]) {
    FILE *fp = stdin;
    const char *label = "(stdin)";
    int close_fp = 0;

    if (argc > 1) {
        fp = fopen(argv[1], "r");
        if (!fp) {
            fprintf(stderr, "zephyr-parse: cannot open '%s'\n", argv[1]);
            return 1;
        }
        label = argv[1];
        close_fp = 1;
    }

    long lines = 0, words = 0, bytes = 0;
    int in_word = 0;
    int c;

    while ((c = fgetc(fp)) != EOF) {
        bytes++;
        if (c == '\n') {
            lines++;
        }
        if (isspace(c)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    if (close_fp) {
        fclose(fp);
    }

    printf("%8ld %8ld %8ld %s\n", lines, words, bytes, label);
    return 0;
}
