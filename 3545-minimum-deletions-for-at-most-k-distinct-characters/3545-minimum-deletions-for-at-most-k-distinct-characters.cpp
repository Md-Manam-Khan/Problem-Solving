class Solution 
{
public:
    int minDeletion(string &s, int &k) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        unordered_map <char, int> alphabet;
        for (int i = 0; i < s.size(); i++)
        {
            ++alphabet[s[i]];
        }
        vector <int> unique;
        int uniques = 0;
        for (auto &[character,integer] : alphabet)
        {
            if (integer != 0)
            {
                unique.push_back(integer);
                ++uniques;
            }
        }
        if (uniques < k)
        {
            return 0;
        }
        int count = 0;
        sort(unique.begin(), unique.end(), greater<int>());
        for (int i = 0; i < k; i++)
        {
            count += unique[i];
        }
        return s.size()  - count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna