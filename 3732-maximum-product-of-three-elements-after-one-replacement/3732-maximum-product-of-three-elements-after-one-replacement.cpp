class Solution 
{
public:
    long long maxProduct(vector<int>& nums) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        long long max = 0, max2 = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if ((abs(max) < abs(nums[i])) && (nums[i] != 0))
            {
                max = nums[i];
                swap (nums[0], nums[i]);
            }
        }
        for (int i = 1; i < nums.size(); i++)
        {
            if ((abs(max2) < abs(nums[i])) && (nums[i] != 0))
            {
                max2 = nums[i];
            }
        }
        long long max3 = 0;
        if ((max * max2) < 0)
        {
            max3 = -10e4;
        }
        else
        {
            max3 = 10e4;
        }
        return max * max2 * max3;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna