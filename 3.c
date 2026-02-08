#include <stdio.h>

void printSeries(int n) {
    for (int i = 1; i <= n; ++i) {
        printf("%d, ", i % 2 == 0 ? 0 : 1);
    }
}

int main() {
    int N;

    printf("Enter the value of N: ");
    scanf("%d", &N);

    printf("Series up to %d terms: ", N);
    printSeries(N);

    return 0;
}
