class Solution 
{
public:
    string replaceDigits(string &s) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        for (int i = 0; i < s.size(); i++)
        {
            if ((i % 2) != 0)
            {
                int x = s[i] - '0';
                s[i] = 'a' + (s[i - 1] - 'a' + x) % 26;
            }
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna