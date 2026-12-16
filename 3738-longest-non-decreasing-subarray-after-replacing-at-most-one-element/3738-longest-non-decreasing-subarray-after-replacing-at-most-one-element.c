int longestSubarray(int* nums, int numsSize) {
    int n = numsSize;

    int *left = (int*)malloc(n * sizeof(int));
    int *right = (int*)malloc(n * sizeof(int));

    left[0] = 1;
    right[n - 1] = 1;

    for (int i = 1; i < n; i++) 
    {
        left[i] = 1;

        if (nums[i] >= nums[i - 1])
            left[i] = left[i - 1] + 1;
    }

    for (int i = n - 2; i >= 0; i--) 
    {
        right[i] = 1;

        if (nums[i] <= nums[i + 1])
            right[i] = right[i + 1] + 1;
    }

    int ans = 1;

    for (int i = 0; i < n; i++) 
    {
        int a = (i > 0) ? left[i - 1] : 0;
        int b = (i < n - 1) ? right[i + 1] : 0;

        if (i > 0 && i < n - 1 &&
            nums[i - 1] > nums[i + 1]) 
        {
            if (a + 1 > ans) ans = a + 1;
            if (b + 1 > ans) ans = b + 1;
        }
        else 
        {
            if (a + b + 1 > ans)
                ans = a + b + 1;
        }
    }

    free(left);
    free(right);

    return ans;
}