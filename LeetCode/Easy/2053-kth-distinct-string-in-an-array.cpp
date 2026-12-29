class Solution 
{
public:
    string kthDistinct(vector<string>& arr, int k) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        unordered_map<string, int> distinct;
        for (int i = 0; i < arr.size(); i++)
        {
            ++distinct[arr[i]];
        }
        int count = 0;
        for (int i = 0; i < arr.size(); i++)
        {
            if (distinct[arr[i]] == 1)
            {
                ++count;
                if (k == count)
                {
                    return arr[i];
                }
            }
        }
        return "";
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna