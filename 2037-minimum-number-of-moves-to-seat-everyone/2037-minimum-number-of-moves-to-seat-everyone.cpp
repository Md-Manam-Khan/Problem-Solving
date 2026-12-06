class Solution 
{
public:
    int minMovesToSeat(vector<int>& seats, vector<int>& students) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        sort(seats.begin(), seats.end());
        sort(students.begin(), students.end());
        int count = 0;
        for (int i = 0; i < students.size(); i++)
        {
            if (students[i] != seats[i])
            {
                count += abs(students[i] - seats[i]);
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna