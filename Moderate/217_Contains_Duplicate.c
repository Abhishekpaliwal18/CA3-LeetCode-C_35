#include <stdio.h>

int main() {
    int nums[100];
    int n, i, j;
    int found = 0;             

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n && found == 0; i++) {
        for (j = i + 1; j < n; j++) {
            if (nums[i] == nums[j]) {
                found = 1;      // duplicate!
                break;
            }
        }
    }

    if (found == 1) {
        printf("true (duplicate exists)\n");
    } else {
        printf("false (all elements are different)\n");
    }

    return 0;
}
