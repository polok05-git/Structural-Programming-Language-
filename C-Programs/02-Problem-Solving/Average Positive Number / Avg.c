#include <stdio.h>

int main() {
    int n, count = 0;
    float sum = 0, avg;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) { 
            sum += i;
            count++;
        }
    }

    if (count > 0) {
        avg = sum / count;
        printf("Avg of even numbers = %.2f\n", avg);
    } else {
        printf("No even numbers found in the given range.\n");
    }

    return 0;
}