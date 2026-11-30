#include <stdio.h>

int main() {
    int nums[100], result[100];
    int n, i;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Step 1: result[i] = product of all numbers to the LEFT of i
    int left = 1;
    for (i = 0; i < n; i++) {
        result[i] = left;
        left = left * nums[i];
    }

    // Step 2: multiply with the product of all numbers to the RIGHT of i
    int right = 1;
    for (i = n - 1; i >= 0; i--) {
        result[i] = result[i] * right;
        right = right * nums[i];
    }

    printf("Result: ");
    for (i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");

    return 0;
}
