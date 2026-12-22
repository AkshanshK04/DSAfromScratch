int minDeletion(char* s, int k) {
    int freq[26] = {0};

    for (int i = 0; s[i] != '\0'; i++) 
    {
        freq[s[i] - 'a']++;
    }

    int v[26];
    int count = 0;

    for (int i = 0; i < 26; i++) 
    {
        if (freq[i] > 0) 
        {
            v[count++] = freq[i];
        }
    }

    for (int i = 0; i < count; i++) 
    {
        for (int j = i + 1; j < count; j++) 
        {
            if (v[i] > v[j]) 
            {
                int temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
    }

    int ans = 0;
    int d = count - k;

    for (int i = 0; i < d; i++) 
    {
        ans += v[i];
    }

    return ans;
}