int minLights(int* lights, int lightsSize) {
    int n = lightsSize;
    int diff[100001] = {0};

    for (int i = 0; i < n; i++) 
    {
        int v = lights[i];

        if (v > 0) 
        {
            int l = (i - v > 0) ? i - v : 0;
            int r = (i + v < n - 1) ? i + v : n - 1;

            diff[l]++;
            diff[r + 1]--;
        }
    }

    int coverage = 0;
    int count = 0;
    int ans = 0;

    for (int i = 0; i < n; i++) 
    {
        coverage += diff[i];

        if (coverage == 0) 
        {
            count++;
        } else 
        {
            ans += (count + 2) / 3;
            count = 0;
        }
    }

    ans += (count + 2) / 3;

    return ans;
}