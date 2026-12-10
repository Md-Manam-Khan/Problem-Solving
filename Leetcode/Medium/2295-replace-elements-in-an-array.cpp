class Solution 
{
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        unordered_map <int, int> a;
        for (int j = 0; j < nums.size(); j++)
        {
            a[nums[j]] = j;
        }
        for (int i = 0; i < operations.size(); i++)
        {
            int x = operations[i][0];
            int y = operations[i][1];
            int z = a[x];
            nums[z] = y;
            a.erase(x);
            a[y] = z; 
        }
        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna