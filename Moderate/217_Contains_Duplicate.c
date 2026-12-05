#include <stdlib.h>

int compare(const void *a, const void *b) {
    int x = *(int*)a;
    int y = *(int*)b;

    return (x > y) - (x < y);
}

int containsDuplicate(int* nums, int numsSize) {

    qsort(nums, numsSize, sizeof(int), compare);

    for (int i = 0; i < numsSize - 1; i++) {

        if (nums[i] == nums[i + 1]) {
            return 1;
        }
    }

    return 0;
}
