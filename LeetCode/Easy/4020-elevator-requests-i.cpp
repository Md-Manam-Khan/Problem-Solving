class Solution 
{
public:
    int elevatorRequests(int &n, vector<int>& requests) 
    {
        int count = requests[0];
        for (int i = 1; i < requests.size(); i++)
        {
            count += abs(requests[i - 1] - requests[i]);
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna