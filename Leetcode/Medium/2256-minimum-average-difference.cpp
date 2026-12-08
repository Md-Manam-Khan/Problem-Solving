class Solution
{
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        long long n = nums.size(), i, j, sum = 0, count = 0, lowAvg, highAvg, diff;
        vector <int> a(n);
        for (i = 0; i < nums.size(); i++)
        {
            sum += nums[i];
        }
        long long total = 0;
        for (i = 0; i < nums.size(); i++)
        {
            total += nums[i];
            ++count;
            lowAvg = total / count;
            --n;
            if (n != 0)
            {
                highAvg = (sum - total) / n;
            }
            else
            {
                highAvg = 0;
            }
            a[i] = abs(highAvg - lowAvg);
        }
        return min_element(a.begin(), a.end()) - a.begin();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna