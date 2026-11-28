#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int nums[100];
    if (n <= 0 || n > 100) {
        printf("Invalid array size!");
        return 0;
    }
    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }
    for (int i = 1; i < n; i++) {
        nums[i] = nums[i] + nums[i - 1];
    }
    printf("Running Sum: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
    return 0;
}
