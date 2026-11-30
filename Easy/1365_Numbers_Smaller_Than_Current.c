#include <stdio.h>

int main() {
    int nums[100], count[100];
    int n, i, j;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++) {
        count[i] = 0;                       
        for (j = 0; j < n; j++) {
            if (j != i && nums[j] < nums[i]) {
                count[i]++;
            }
        }
    }

    printf("Result: ");
    for (i = 0; i < n; i++) {
        printf("%d ", count[i]);
    }
    printf("\n");

    return 0;
}
