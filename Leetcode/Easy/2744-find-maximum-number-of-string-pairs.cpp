class Solution 
{
public:
    int maximumNumberOfStringPairs(vector<string>& words) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int count = 0;
        for(int i = 0; i<words.size(); i++)
        {
            string s = words[i];
            reverse(s.begin(), s.end());
            for(int j = i + 1; j < words.size(); j++)
            {
                if(s == words[j])
                {
                    ++count;
                    break;
                }
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna