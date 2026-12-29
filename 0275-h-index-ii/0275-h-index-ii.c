int hIndex(int* citations, int citationsSize) {
    int low = 0, high = citationsSize;

    while (low < high) 
    {
        int mid = low + (high - low) / 2;

        if (citations[mid] >= citationsSize - mid) 
        {
            high = mid;
        } 
        else 
        {
            low = mid + 1;
        }
    }

    return citationsSize - low;
}