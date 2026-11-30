#include <stdio.h>

int main() {
    int nums[100];
    int n, i;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int pos = 0;                     

    // step 1: bring all non-zero numbers to the front
    for (i = 0; i < n; i++) {
        if (nums[i] != 0) {
            nums[pos] = nums[i];
            pos++;
        }
    }

    // step 2: fill the remaining places with zeroes
    while (pos < n) {
        nums[pos] = 0;
        pos++;
    }

    printf("After moving zeroes: ");
    for (i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");

    return 0;
}
