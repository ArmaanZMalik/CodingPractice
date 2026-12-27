int missingNumber(int* nums, int numsSize) {
    int a=numsSize*(numsSize+1)/2;
    int b=0;
    for(int i=0; i<numsSize; i++)
    {
        b+=nums[i];
    }
    return a-b;
}