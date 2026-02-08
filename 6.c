
#include <stdio.h>

int main() {
    int secretNumber, guess, maxTries;

    printf("Player-1, enter the secret number: ");
    scanf("%d", &secretNumber);


    printf("Player-1, enter the maximum number of tries for Player-2: ");
    scanf("%d", &maxTries);


    for (int attempt = 1; attempt <= maxTries; attempt++) {

        printf("Player-2, enter your guess: ");
        scanf("%d", &guess);

        if (guess == secretNumber) {
            printf("Right, Player-2 wins!\n");
            break;
        } else {

            printf("Wrong, %d Choice(s) Left!\n", maxTries - attempt);
        }
    }

    if (guess != secretNumber) {
        printf("Player-1 wins!\n");
    }

    return 0;
}
