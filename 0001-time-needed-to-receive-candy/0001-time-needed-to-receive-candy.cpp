class Solution 
{
public:
    int candyDistribution(int numAdults, int numChildren) 
    {
        numChildren += 1;
        int time = -1;
        while (1)
        {
            ++time;
            numAdults -= 4;
            numChildren -= 8;
            if (numAdults < 0)
            {
                numChildren += numAdults;
                numAdults = 0;
            }
            if (numChildren <= 0)
            {
                break;
            }
        }
        return time * 5;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna