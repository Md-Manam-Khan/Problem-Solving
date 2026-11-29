class Solution 
{
public:
    int xorOperation(int n, int start) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int xo = 0;
        for (int i = 0; i < n; i++)
        {
            int x = start + (2 * i);
            xo ^= x;
        }
        return xo;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna