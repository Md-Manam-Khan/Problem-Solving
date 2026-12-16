class Solution 
{
public:
    int maximumNumberOfStringPairs(vector<string>& words) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        unordered_map <string, int> a;
        for (int i = 0; i < words.size(); i++)
        {
            string s = words[i];
            sort(s.begin(), s.end());
            ++a[s];
        }
        int count = 0;
        for (auto &[str, num] : a)
        {
            if (num > 1)
            {
                ++count;
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna