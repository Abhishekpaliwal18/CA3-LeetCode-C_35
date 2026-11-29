#include <stdio.h>

int main() {
    int nums[100];
    int n, i, j, temp;
    int found = 0;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Step 1: sort the array (bubble sort)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (nums[j] > nums[j + 1]) {
                temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }

    // Step 2: fix one number and search for the other two
    printf("Triplets with sum 0:\n");
    for (i = 0; i < n - 2; i++) {

        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;                       
        }

        int left = i + 1;
        int right = n - 1;

        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];

            if (sum == 0) {
                printf("[%d, %d, %d]\n", nums[i], nums[left], nums[right]);
                found = 1;
                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1]) {
                    left++;                 
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    right--;                
                }
            } else if (sum < 0) {
                left++;                     
            } else {
                right--;                    
            }
        }
    }

    if (found == 0) {
        printf("No triplet found\n");
    }

    return 0;
}
