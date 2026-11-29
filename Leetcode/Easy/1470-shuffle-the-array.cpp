class Solution 
{
public:
    vector<int> shuffle(vector<int>& nums, int n) 
    {
        ios_base::sync_with_stdio(false);
		cin.tie(nullptr);
        int i = 0;
        vector <int> a;
        while (i < n)
        {
            int j = i + n;
            a.push_back(nums[i]);
            a.push_back(nums[j]);
            ++i;
        }
        return a;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna