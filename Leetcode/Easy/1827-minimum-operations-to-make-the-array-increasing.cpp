class Solution 
{
public:
    int minOperations(vector<int>& nums) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int count = 0;
        if (nums.size() == 1)
        {
            return 0;
        }
        for (int i = 1; i < nums.size(); i++)
        {
            if (nums[i] <= nums[i - 1])
            {
                count += ((nums[i - 1] - nums[i]) + 1);
                nums[i] += ((nums[i - 1] - nums[i]) + 1);
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna