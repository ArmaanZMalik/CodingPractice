int findMaxConsecutiveOnes(int* nums, int numsSize) {
    int max=0;
    int a=0;
    for(int i=0; i<numsSize; i++)
    {
        if(nums[i]==1)
        {
            a++;
        }
        else
        {
            if(a>max)
            {
                max=a;
            }
            a=0;
        }
    }
    if(a>max)
    {
        max=a;
    }
    return max;
}