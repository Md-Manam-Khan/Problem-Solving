class Solution {
public:
    bool checkGoodInteger(int &n) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int x, sum = 0, total = 0;
        while (n > 0)
        {
            x = n % 10;
            sum += x;
            total += x * x;
            n /= 10;
        }
        return (total - sum) >= 50;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna