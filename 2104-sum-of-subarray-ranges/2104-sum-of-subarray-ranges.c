long long subArrayRanges(int* nums, int numsSize) {
    long long ans = 0;

    for (int i = 0; i < numsSize; i++) 
    {
        int mini = nums[i];
        int maxi = nums[i];

        for (int j = i; j < numsSize; j++) 
        {
            if (nums[j] < mini)
                mini = nums[j];

            if (nums[j] > maxi)
                maxi = nums[j];

            ans += (long long)maxi - mini;
        }
    }

    return ans;
}