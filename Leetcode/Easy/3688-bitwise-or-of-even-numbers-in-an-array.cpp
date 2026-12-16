class Solution 
{
public:
    int evenNumberBitwiseORs(vector<int>& nums) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int count = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if ((nums[i] % 2) == 0)
            {
                count |= nums[i];
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna