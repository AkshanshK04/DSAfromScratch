/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** findFarmland(int** land, int landSize, int* landColSize, int* returnSize, int** returnColumnSizes) {
    int m = landSize;
    int n = landColSize[0];

    int **ans = malloc(m*n*sizeof(int*));
    *returnColumnSizes = malloc(m*n*sizeof(int));

    *returnSize = 0;

    for (int i = 0; i< m; i++) 
    {
        for (int j = 0; j <n; j++) 
        {

            if (land[i][j] == 1) 
            {

                int r = i;
                int c = j;

                while (r +1 < m && land[r+1][j] == 1) 
                {
                    r++;
                }

                while (c + 1 < n && land[i][c + 1] == 1) 
                {
                    c++;
                }

                ans[*returnSize] = malloc(4 * sizeof(int));

                ans[*returnSize][0] = i;
                ans[*returnSize][1] = j;
                ans[*returnSize][2] = r;
                ans[*returnSize][3] = c;

                (*returnColumnSizes)[*returnSize] = 4;
                (*returnSize)++;

                for (int x = i; x <= r; x++) 
                {
                    for (int y = j; y <= c; y++) 
                    {
                        land[x][y] = 0;
                    }
                }
            }
        }
    }

    return ans;
}