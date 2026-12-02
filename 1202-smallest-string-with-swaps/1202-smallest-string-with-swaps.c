
#include <stdlib.h>
#include <string.h>

#define MAXN 100001

int parent[MAXN], sz[MAXN];

int find(int x) 
{
    if (parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}

void unite(int a, int b) 
{
    a = find(a);
    b = find(b);

    if (a == b) return;

    if (sz[a] < sz[b]) 
    {
        int t = a;
        a = b;
        b = t;
    }

    parent[b] = a;
    sz[a] += sz[b];
}

int cmp(const void *a, const void *b) 
{
    return (*(char *)a - *(char *)b);
}

char* smallestStringWithSwaps(char* s, int** pairs,
                              int pairsSize, int* pairsColSize) {
    int n = strlen(s);

    for (int i = 0; i < n; i++) 
    {
        parent[i] = i;
        sz[i] = 1;
    }

    for (int i = 0; i < pairsSize; i++)
        unite(pairs[i][0], pairs[i][1]);

    int *head = malloc(n * sizeof(int));
    int *next = malloc(n * sizeof(int));
    
    for (int i = 0; i < n; i++)
        head[i] = -1;

    for (int i = n - 1; i >= 0; i--) 
    {
        int root = find(i);
        next[i] = head[root];
        head[root] = i;
    }

    for (int i = 0; i < n; i++) 
    {
        if (head[i] == -1) continue;

        int count = 0;
        int *indices = malloc(sz[i] * sizeof(int));
        char *chars = malloc(sz[i]);

        for (int j = head[i]; j != -1; j = next[j]) 
        {
            indices[count] = j;
            chars[count] = s[j];
            count++;
        }

        qsort(chars, count, sizeof(char), cmp);

        for (int j = 0; j < count; j++)
            s[indices[j]] = chars[j];

        free(indices);
        free(chars);
    }

    free(head);
    free(next);

    return s;
}
