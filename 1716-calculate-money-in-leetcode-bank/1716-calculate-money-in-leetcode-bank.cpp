class Solution 
{
public:
    int totalMoney(int &n) 
    {
        int i = 1, count = 0, day = 1;
        while (day <= n)
        {
            count += i; // 1 + 2 + 3 + 4 + 5 + 6
            ++i; // 7
            if (day % 7 == 0)
            {
                i = (day / 7) + 1;
            } 
            ++day;
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna