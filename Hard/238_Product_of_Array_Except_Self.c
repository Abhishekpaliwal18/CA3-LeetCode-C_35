int* productExceptSelf(int* nums, int numsSize, int* returnSize) 
{
    int* result = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    int left = 1;
    // Step 1: Calculate product of elements on the left
    for (int i = 0; i < numsSize; i++) 
    {
        result[i] = left;
        left = left * nums[i];
    }
    // Step 2: Multiply by product of elements on the right
    int right = 1;
    for (int i = numsSize - 1; i >= 0; i--) 
    {
        result[i] = result[i] * right;
        right = right * nums[i];
    }
    return result;
}
