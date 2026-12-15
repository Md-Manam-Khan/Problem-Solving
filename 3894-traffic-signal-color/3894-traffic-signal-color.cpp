class Solution 
{
public:
    string trafficSignal(int &timer) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        if (timer == 0)
        {
            return "Green";
        }
        else if (timer == 30)
        {
            return "Orange";
        }
        else if ((timer > 30) && (timer <= 90))
        {
            return "Red";
        }
        return "Invalid";
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna