class Solution 
{
public:
    vector<int> targetIndices(vector<int>& nums, int &target) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        sort(nums.begin(), nums.end());
        vector <int> a;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == target)
            {
                a.push_back(i);
            }
        }
        return a;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna