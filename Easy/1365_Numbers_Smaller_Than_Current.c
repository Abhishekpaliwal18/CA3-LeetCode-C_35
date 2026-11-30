int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* count = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    for (int i = 0; i < numsSize; i++) {
        count[i] = 0;
        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) {
                count[i]++;
            }
        }
    }
    return count;
}
