class Solution {
public:
    int heightChecker(vector<int>& heights) 
    {
        vector <int> b = heights;
        sort(heights.begin(), heights.end());
        int count = 0;
        for (int i = 0; i < heights.size(); i++)
        {
            if (b[i] != heights[i])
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