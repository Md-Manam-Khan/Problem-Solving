class Solution 
{
public:
    int differenceOfSum(vector<int>& nums) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int count = 0, x, total = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            x = nums[i];
            count += x;
            while (x > 0)
            {
                total += (x % 10);
                x /= 10;
            }
        }
        return abs(count - total);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna