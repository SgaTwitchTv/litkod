#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void generate_permutations(const vector<int>& v, vector<int>& current, vector<bool>& used)
{
    if (current.size() == v.size())
    {
        for (int x : current)
        {
            cout << x << " ";
        }
        cout << endl;
        return;
    }

    for (int i = 0; i < v.size(); i++)
    {
        if (used[i])
        {
            continue;
        }

        used[i] = true;

        current.push_back(v[i]);
        generate_permutations(v, current, used);
        current.pop_back();

        used[i] = false;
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