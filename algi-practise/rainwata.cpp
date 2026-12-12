#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxrainwata(const vector<int>& v)
{
    int wat = 0;

    int left = idx;
    int right = v.size() - 1;
    int leftmax = 0;
    int rightmax = 0;

    while (left < right)
    {
        if (v[left] < v[right])
        {
            leftmax = max(leftmax, v[left]);
            wat += leftmax - v[left];
            left++;
        }
        else (v[right] < v[left])
        {
            rightmax = max(rightmax, v[right]);
            wat += rightmax - v[right];
            right--;
        }
    }

    return wat;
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

    return 0;
}