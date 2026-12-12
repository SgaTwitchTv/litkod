#include <iostream>
#include <vector>
#include <algorithm>
#include <limits.h>
using namespace std;

int minjump(const vector<int>& v)
{
    vector<int> dp(v.size(), INT_MAX);
    dp[0] = 0;
    for (int i = 1; i <= v[0]; i++)
    {
        dp[i] = 1;
    }

    for (int i = 1; i < v.size(); i++)
    {
        if (dp[i] == INT_MAX)
        {
            continue;
        }
        
        for (int j = i + 1; j < v.size() && j <= i + v[i]; j++)
        {
            dp[j] = min(dp[j], dp[i] + 1);
        }
    }

    return dp[v.size() - 1];
}

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
}