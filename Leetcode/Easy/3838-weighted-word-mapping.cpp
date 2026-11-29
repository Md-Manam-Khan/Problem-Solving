class Solution 
{
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) 
    {
        vector<char> a(26);
        for (int i = 0; i < 26; i++)
        {
            a[i] = 'a' + (25 - i);
        }
        string str = "";
        for (int i = 0; i < words.size(); i++)
        {
            string s = words[i];
            int count = 0;
            for (int j = 0; j < s.size(); j++)
            {
                int x = s[j] - 'a';
                count += weights[x];
            }
            str += a[count % 26];
        }
        return str;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna