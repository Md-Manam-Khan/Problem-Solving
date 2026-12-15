class Solution 
{
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        vector<vector<int>> a;
        unordered_set <int> temp1;
        unordered_set <int> temp2;
        for (int i = 0; i < nums1.size(); i++)
        {
            bool found = false;
            for(int j = 0; j < nums2.size(); j++)
            {
                if (nums1[i] == nums2[j])
                {
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                temp1.insert(nums1[i]);
            }
        }
        vector <int> temp3(temp1.begin(), temp1.end());
        a.push_back(temp3);
        for (int i = 0; i < nums2.size(); i++)
        {
            bool found = false;
            for(int j = 0; j < nums1.size(); j++)
            {
                if (nums2[i] == nums1[j])
                {
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                temp2.insert(nums2[i]);
            }
        }
        vector <int> temp4(temp2.begin(), temp2.end());
        a.push_back(temp4);
        return a;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna