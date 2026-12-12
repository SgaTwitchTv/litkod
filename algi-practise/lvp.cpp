#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <limits>
#include <map>
#include <stack>
using namespace std;

bool is_val(const string& s)
{
    stack<int> st;

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '(')
        {
            st.push(s[i]);
        }
        else
        {
            if (st.empty())
            {
                return false;
            }
            if (s[i] == ')' && st.top() == '(')
            {
                st.pop();
            }
            else
            {
                return false;
            }
        }
    }
}

int lvp(const string& s)
{
    vector<int> dp(s.size(), 0);

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == ')')
        {
            int idx = i - dp[i - 1] - 1;

            if (idx >= 0)
            {
                if (s[idx] == '(')
                {
                    dp[i] = i - idx;
                }
            }
        }
        
    }
}

int main()
{
    
    return 0;
}