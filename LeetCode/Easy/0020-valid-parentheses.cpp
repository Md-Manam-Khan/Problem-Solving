class Solution 
{
public:
    bool isValid(string &s) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        stack <char> st;
        for (char &c : s)
        {
            if ((c == '(') || (c == '{') || (c == '['))
            {
                st.push(c);
            }
            else
            {
                if (st.empty())
                {
                    return false;
                }
                else if (c == ')' && st.top() != '(')
                {
                    return false;
                }
                else if (c == '}' && st.top() != '{')
                {
                    return false;
                }
                else if (c == ']' && st.top() != '[')
                {
                    return false;
                }
                st.pop();
            }
        }
        return st.empty();
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna