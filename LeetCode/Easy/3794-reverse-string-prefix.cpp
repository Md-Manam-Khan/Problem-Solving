class Solution 
{
public:
    string reversePrefix(string &s, int &k) 
    {
        string str = "";
        for (int i = k - 1; i >= 0; i--)
        {
            str += s[i];
        }
        for (int i = k; i < s.size(); i++)
        {
            str += s[i];
        }
        return str;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna