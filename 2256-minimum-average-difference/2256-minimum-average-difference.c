#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int minimumAverageDifference(int* nums, int numsSize) {
    long long totalsum = 0;
    long long leftsum = 0;

    for (int i = 0; i < numsSize; i++) 
    {
        totalsum += nums[i];
    }

    long long mindiff = LLONG_MAX;
    int ans = 0;

    for (int i = 0; i < numsSize; i++) 
    {
        leftsum += nums[i];

        long long rightsum = totalsum - leftsum;

        long long leftavg = leftsum / (i + 1);

        long long rightavg = 0;

        if (i != numsSize - 1) 
        {
            rightavg = rightsum / (numsSize - i - 1);
        }

        long long diff = llabs(leftavg - rightavg);

        if (diff < mindiff) 
        {
            mindiff = diff;
            ans = i;
        }
    }

    return ans;
}
