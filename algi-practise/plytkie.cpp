#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <limits>
#include <map>
#include <stack>
#include <limits.h>
using namespace std;

bool isvalid(const string& s)
{
    stack<char> st;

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

    return st.empty();
}

int minvalid(const string& s, const int H)
{
    int res = 0;
    vector<vector<int>> dp(s.size(), vector<int>(H + 1, INT_MAX));
    int act = 0;
    dp[0][0] = 0;

    for (int i = 0; i < s.size(); i++)
    {
        for (int j = 0; j <= H; j++)
        {
            if (dp[i][j] == INF)
            {
                continue;
            }
            
            if (j + 1 <= H)
            {
                dp[i + 1][j + 1] = min(dp[i + 1][j + 1], dp[i][j] + (s[i] == '(' ? 0 : 1));
            }
            if (j - 1 >= 0)
            {
                dp[i + 1][j - 1] = min(dp[i + 1][j - 1], dp[i][j] + (s[i] == ')' ? 0 : 1));
            }
        }
    }

    return dp[s.size()][0];
}

int main()
{
    string s;
    int H;
    cin >> s;
    cin >> H;

    if (isvalid(s))
    {
        cout << "TAK" << endl;
    }
    else
    {
        cout << "NIE" << endl;
    }
    
    return 0;
}