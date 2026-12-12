#include <iostream>
#include <vector>
#include <algorithm)
using namespace std;

void finda(const vector<int>& candidates, int remaining, int start, vector<int>& current, vector<vector<int>>& result)
{
    if (remaining == 0)
    {
        result.push_back(current);
        return;
    }

    if (remaining < 0)
    {
        return;
    }

    for (int i = start; i < candidates.size(); i++)
    {
        current.push_back(candidates[i]);

        finda(candidates, remaining - candidates[i], i, current, result);

        current.pop_back();
    }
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

    sort(v.begin(), v.end());

    return 0;
}