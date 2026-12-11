bool canMakeSubsequence(char* s, char* t) {
    int n = strlen(s);
    int m = strlen(t);

    if (n > m)
        return false;

    int normal = 0;
    int changed = 0;

    for (int i = 0; i < m; i++) 
    {
        int oldnormal = normal;
        int oldchanged = changed;

        if (oldnormal < n && s[oldnormal] == t[i]) 
        {
            normal++;
        }

        int match = oldchanged;

        if (oldchanged < n && s[oldchanged] == t[i]) 
        {
            match++;
        }

        int replace = oldnormal;

        if (replace < n) 
        {
            replace++;
        }

        changed = (match > replace) ? match : replace;

        if (changed == n)
            return true;
    }

    return false;
}