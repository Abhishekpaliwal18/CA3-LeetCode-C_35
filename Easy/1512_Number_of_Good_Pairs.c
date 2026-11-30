#include <stdio.h>

int main() {
    int nums[100];
    int n, i, j;
    int pairs = 0;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {      
            if (nums[i] == nums[j]) {
                pairs++;
            }
        }
    }

    printf("Number of good pairs = %d\n", pairs);

    return 0;
}
