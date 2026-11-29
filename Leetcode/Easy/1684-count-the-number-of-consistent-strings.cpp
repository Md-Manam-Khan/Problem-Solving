class Solution 
{
public:
    int countConsistentStrings(string &allowed, vector<string>& words) 
    {
        ios_base::sync_with_stdio(false);
		cin.tie(nullptr);
        int match = words.size();
        for (int i = 0; i < words.size(); i++)
        {
            string s = words[i];
            for (int j = 0; j < s.size(); j++)
            {
                int mm = 0;
                for (int k = 0; k < allowed.size(); k++)
                {
                    if (s[j] != allowed[k])
                    {
                        ++mm;
                    }
                }
                if (mm == allowed.size())
                {
                    --match;
                    break;
                }
            }
        }
        return match;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna