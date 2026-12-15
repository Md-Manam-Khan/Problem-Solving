class Solution 
{
public:
    int sumOfUnique(vector<int>& nums) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        unordered_map <int, int> a;
        for (int i = 0; i < nums.size(); i++)
        {
            ++a[nums[i]];
        }
        int count = 0;
        for (auto &[int1, int2] : a)
        {
            if (int2 == 1)
            {
                count += int1;
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna