#include <stdio.h>

int main() {
    int nums[100], ans[200];
    int n, i;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++) {
        ans[i] = nums[i];         
        ans[i + n] = nums[i];      
    }

    printf("New array: ");
    for (i = 0; i < 2 * n; i++) {
        printf("%d ", ans[i]);
    }
    printf("\n");

    return 0;
}
