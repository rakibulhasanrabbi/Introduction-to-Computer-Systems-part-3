#include <stdio.h>

int main() {
    int N;

    printf("Enter the value of N: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        int term = 2 * i - 1;
        printf("%d, ", term);
    }

    return 0;
}
