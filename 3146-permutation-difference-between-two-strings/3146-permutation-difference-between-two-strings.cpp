class Solution 
{
public:
    int findPermutationDifference(string s, string t) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        unordered_map <char, int> a;
        for (int i = 0; i < t.size(); i++)
        {
            a[t[i]] = i;
        }
        int count = 0;
        for (int i = 0; i < s.size(); i++)
        {
            count += abs(i - a[s[i]]);
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna