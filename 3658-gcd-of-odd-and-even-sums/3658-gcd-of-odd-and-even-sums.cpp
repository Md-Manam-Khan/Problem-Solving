class Solution {
public:
    int gcdOfOddEvenSums(int n) 
    {
        int count = 1, i = 1, j = 2, oddCount = 1, evenCount = 2;
        while (count < n)
        {
            i += 2;
            oddCount += i;
            ++count;
        }
        count = 1;
        while (count < n)
        {
            j += 2;
            evenCount += j;
            ++count;
        }
        return gcd(oddCount, evenCount);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna