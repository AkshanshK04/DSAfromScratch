int flipLights(int n, int presses) {
    int len = n < 6 ? n : 6;
    int seen[64] = {0};
    int ans = 0;

    for (int mask = 0; mask < 16; mask++) 
    {
        int cnt = 0;
        int temp = mask;

        while (temp > 0) 
        {
            cnt += temp & 1;
            temp >>= 1;
        }

        if (cnt > presses)
            continue;

        if ((presses - cnt) % 2 != 0)
            continue;

        int state = 0;

        for (int i = 1; i <= len; i++) 
        {
            int on = 1;

            if (mask & 1)
                on ^= 1;

            if ((mask & 2) && i % 2 == 0)
                on ^= 1;

            if ((mask & 4) && i % 2 == 1)
                on ^= 1;

            if ((mask & 8) && i % 3 == 1)
                on ^= 1;

            if (on)
                state |= (1 << (i - 1));
        }

        if (!seen[state]) 
        {
            seen[state] = 1;
            ans++;
        }
    }

    return ans;
}