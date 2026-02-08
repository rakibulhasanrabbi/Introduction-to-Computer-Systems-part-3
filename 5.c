
#include <stdio.h>

int main() {
    int X, Y;


    printf("Enter the value of X: ");
    scanf("%d", &X);

    printf("Enter the value of Y: ");
    scanf("%d", &Y);


    printf("Square of X: %d\n", X * X);

    while (X != Y) {
        if (X < Y) {
            X++;
        } else {
            X--;
        }

        printf("Square of updated X: %d\n", X * X);
    }

    printf("Reached!\n");

    return 0;
}
