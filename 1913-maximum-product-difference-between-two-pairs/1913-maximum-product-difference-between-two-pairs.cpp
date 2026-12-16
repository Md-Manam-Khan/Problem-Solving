class Solution 
{
public:
    int maxProductDifference(vector<int>& nums) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        sort(nums.begin(), nums.end());
        return abs((nums[nums.size() - 1] * nums[nums.size() - 2]) - (nums[0] * nums[1]));
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna