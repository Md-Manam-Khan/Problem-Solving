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
        multiset <int> uniqueMultiSet;
        int count = 0, uniques = 0;
        for (auto &[character,integer] : alphabet)
        {
            if (integer != 0)
            {
                uniqueMultiSet.insert(integer);
                count += integer;
                ++uniques;
            }
        }
        if (uniques < k)
        {
            return 0;
        }
        int count2 = 0;
        vector <int> uniquewords(uniqueMultiSet.begin(), uniqueMultiSet.end());
        reverse(uniquewords.begin(), uniquewords.end());
        for (int i = 0; i < k; i++)
        {
            count2 += uniquewords[i];
        }
        return count - count2;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna