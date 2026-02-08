
#include <stdio.h>

int main() {
    int N, num, sum = 0;

    printf("Enter the number of values (N): ");
    scanf("%d", &N);

    for (int i = 1; i <= N; ++i) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);
        sum += num;
    }

    if (N > 0) {
        float average = (float)sum / N;
        printf("The average of the %d numbers is: %.2f\n", N, average);
    } else {
        printf("Please enter a valid number of values (N > 0).\n");
    }

    return 0;
}
