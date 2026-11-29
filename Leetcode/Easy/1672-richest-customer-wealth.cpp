class Solution 
{
public:
    int maximumWealth(vector<vector<int>>& accounts) 
    {
        vector <int> a;
        for (int i = 0; i < accounts.size(); i++)
        {
            int count = 0;
            for (int j = 0; j < accounts[i].size(); j++)
            {
                count += accounts[i][j];
            }
            a.push_back(count);
        }
        return *max_element(a.begin(), a.end());
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna