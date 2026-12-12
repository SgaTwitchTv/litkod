#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

bool verify(const string& s, const string& p)
{
    int iter = 0;
    int i = 0;
    while (i < s.size())
    {
        if (p[iter] == '*')
        {
            iter++;
            if (p[iter] != '?')
            {
                while (i < s.size() && s[i] != p[iter])
                {
                    i++;
                }
            }
            continue;
        }

        if (p[iter] == '?')
        {
            iter++;
            i++;
            continue;
        }
        
        if (s[i] != p[i])
        {
            return false;
        }

        iter++;
        i++;
    }

    return true;
}

bool verifydp(const string&s, const string& p)
{
    vector<vector<bool>> dp(s.size() + 1, vector<bool>(p.size() + 1));
    dp[0][0] = true;

    for (int i = 1; i <= s.size(); i++)
    {
        for (int j = 1; j <= p.size(); j++)
        {
            if (p[j - 1] == s[i - 1] || p[j - 1] == '?')
            {
                dp[i][j] = dp[i - 1][j - 1];
                continue;
            }

            if (p[j - 1] == '*')
            {
                dp[i][j] = dp[i][j - 1] || dp[i - 1][j];
                continue;
            }

            dp[i][j] = false;
        }
    }

    return true;
}

int main()
{
    string s, p;
    cin >> s >> p;
    
    if (verifydp(s, p))
    {
        cout << "true" << endl;
    }
    else
    {
        cout << "false" << endl;
    }

    return 0;
}