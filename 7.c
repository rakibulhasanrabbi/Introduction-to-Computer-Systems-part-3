
#include <stdio.h>

int main() {
    char input;

    printf("Type any character. Press 'A' to exit.\n");

    do {
        input = getchar();

        printf("You typed: %c\n", input);

    } while (input != 'A');

    printf("You typed 'A'. Program exiting.\n");

    return 0;
}
