int hIndex(int* citations, int citationsSize) {
    int n = citationsSize;

    for (int i = 0; i < n; i++) 
    {
        for (int j = i + 1; j < n; j++) 
        {
            if (citations[i] < citations[j]) 
            {
                int temp = citations[i];
                citations[i] = citations[j];
                citations[j] = temp;
            }
        }
    }

    int h = 0;

    for (int i = 0; i < n; i++) 
    {
        if (citations[i] >= i + 1) 
        {
            h = i + 1;
        } 
        else 
        {
            break;
        }
    }

    return h;
}