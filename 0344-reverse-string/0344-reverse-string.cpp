class Solution 
{
public:
    void reverseString(vector<char>& s) 
    {
        int start = 0, end = s.size() - 1;
        for (int i = 0; i < s.size() / 2; i++) 
        {
            swap(s[start], s[end]);
            start++;
            end--;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna