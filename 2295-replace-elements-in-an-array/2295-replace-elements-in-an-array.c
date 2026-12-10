/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* arrayChange(int* nums, int numsSize, int** operations, int operationsSize, int* operationsColSize, int* returnSize) {
    
    int *pos = (int*)malloc(1000001 * sizeof(int));

    for (int i = 0; i < 1000001; i++) 
    {
        pos[i] = -1;
    }

    for (int i = 0; i < numsSize; i++) 
    {
        pos[nums[i]] = i;
    }

    for (int i = 0; i < operationsSize; i++) 
    {
        int x = operations[i][0];
        int y = operations[i][1];

        int idx = pos[x];

        nums[idx] = y;

        pos[x] = -1;
        pos[y] = idx;
    }

    free(pos);

    *returnSize = numsSize;
    return nums;
}