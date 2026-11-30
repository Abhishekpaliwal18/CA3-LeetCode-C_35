int missingNumber(int* nums, int numsSize) 
{
    int actualSum = 0;
    for (int i = 0; i < numsSize; i++) 
    {
        actualSum = actualSum + nums[i];
    }
    int expectedSum = numsSize * (numsSize + 1) / 2;
    int missing = expectedSum - actualSum;
    return missing;
}
