#include <stdio.h>

int main() {
    int nums[100];
    int n, i;
    int actualSum = 0;

    printf("How many numbers are in the array (n)? ");
    scanf("%d", &n);

    printf("Enter %d numbers (from 0 to %d, one is missing): ", n, n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        actualSum = actualSum + nums[i];
    }

    int expectedSum = n * (n + 1) / 2;      
    int missing = expectedSum - actualSum;

    printf("Missing number = %d\n", missing);

    return 0;
}
