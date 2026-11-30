int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) 
{
    int** result = (int**)malloc(numsSize * numsSize * sizeof(int*));
    *returnColumnSizes = (int*)malloc(numsSize * numsSize * sizeof(int));
    *returnSize = 0;
    // Step 1: Sort the array using Bubble Sort
    for (int i = 0; i < numsSize - 1; i++) 
    {
        for (int j = 0; j < numsSize - 1 - i; j++) 
        {
            if (nums[j] > nums[j + 1]) 
            {
                int temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }
    // Step 2: Find triplets
    for (int i = 0; i < numsSize - 2; i++) 
    {
        // Skip duplicate numbers
        if (i > 0 && nums[i] == nums[i - 1]) 
        {
            continue;
        }
        int left = i + 1;
        int right = numsSize - 1;
        while (left < right) 
        {
            int sum = nums[i] + nums[left] + nums[right];
            if (sum == 0) 
            {
                result[*returnSize] = (int*)malloc(3 * sizeof(int));
                result[*returnSize][0] = nums[i];
                result[*returnSize][1] = nums[left];
                result[*returnSize][2] = nums[right];
                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;
                left++;
                right--;
                // Skip duplicate elements
                while (left < right && nums[left] == nums[left - 1]) 
                {
                    left++;
                }
                while (left < right && nums[right] == nums[right + 1]) 
                {
                    right--;
                }
            }
            else if (sum < 0) 
            {
                left++;
            }
            else 
            {
                right--;
            }
        }
    }
    return result;
}
