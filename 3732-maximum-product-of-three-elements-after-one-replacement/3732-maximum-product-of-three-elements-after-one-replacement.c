long long maxProduct(int* nums, int numsSize) {
   long long max1 = 0, max2 = 0;

    for (int i = 0; i < numsSize; i++) 
    {
        long long x = nums[i];

        if (x < 0)
            x = -x;

        if (x >= max1) 
        {
            max2 = max1;
            max1 = x;
        }
        else if (x > max2) 
        {
            max2 = x;
        }
    }

    return 100000LL * max1 * max2; 
}