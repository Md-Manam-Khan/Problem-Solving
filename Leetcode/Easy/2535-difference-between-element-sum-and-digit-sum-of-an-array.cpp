class Solution 
{
public:
    int differenceOfSum(vector<int>& nums) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int count = 0, x, total = 0;
        for (auto &i : nums)
        {
            count += i;
            while (i > 0)
            {
                total += (i % 10);
                i /= 10;
            }
        }
        return abs(count - total);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna