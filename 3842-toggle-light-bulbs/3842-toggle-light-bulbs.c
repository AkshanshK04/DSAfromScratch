/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int state[101] = {0};

    for (int i = 0; i < bulbsSize; i++) 
    {
        state[bulbs[i]] ^= 1;
    }

    *returnSize = 0;

    for (int i = 1; i <= 100; i++) 
    {
        if (state[i] == 1) 
        {
            (*returnSize)++;
        }
    }

    int* ans = (int*)malloc((*returnSize) * sizeof(int));

    int j = 0;

    for (int i = 1; i <= 100; i++) 
    {
        if (state[i] == 1) 
        {
            ans[j++] = i;
        }
    }

    return ans;
}