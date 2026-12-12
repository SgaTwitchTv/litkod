#include <iostream>
#include <vector>
#include <string>
using namespace std;

void str(int n, vector<int> v, int iter)
{
    int cntr = 1;
    vector<int> oper;

    for (int i = 0; i < v.size() - 1; i++)
    {
        if (v[i] == v[i + 1])
        {
            cntr++;
        }
        else
        {
            oper.push_back(cntr);
            oper.push_back(v[i]);
            cntr = 1;
        }
    }
    oper.push_back(cntr);
    oper.push_back(v[v.size() - 1]);

    if (iter == n)
    {
        for (auto i : oper)
        {
            cout << i;
        }
        cout << endl;
        return;
    }

    str(n, oper, iter + 1);
}

int main()
{
    int n;
    cin >> n;
    if (n == 1)
    {
        cout << 1 << endl;
        return 0;
    }
    if (n == 2)
    {
        cout << 11 << endl;
        return 0;
    }

    vector<int> v;
    v.push_back(1);
    v.push_back(1);

    str(n, v, 2);

    return 0;
}