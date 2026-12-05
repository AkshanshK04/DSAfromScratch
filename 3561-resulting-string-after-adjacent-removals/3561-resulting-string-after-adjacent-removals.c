char* resultingString(char* s) {
    int n = strlen(s);
    char* ans = (char*)malloc((n + 1) * sizeof(char));
    int top = 0;

    for (int i = 0; i < n; i++) 
    {
        char c = s[i];

        if (top > 0 &&
            (abs(ans[top - 1] - c) == 1 ||
             abs(ans[top - 1] - c) == 25)) 
        {
            top--;
        } else {
            ans[top++] = c;
        }
    }

    ans[top] = '\0';
    return ans;
}