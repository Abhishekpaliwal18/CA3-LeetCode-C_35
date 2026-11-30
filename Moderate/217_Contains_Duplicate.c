int containsDuplicate(int* nums, int numsSize) {
    int found = 0;
    for (int i = 0; i < numsSize && found == 0; i++) {
        for (int j = i + 1; j < numsSize; j++) 
        {
            if (nums[i] == nums[j]) 
            {
                found = 1;
                break;
            }
        }
    }
    return found;
}
