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

    for (int i = 0; i < candidates.size(); i++)
    {
        current.push_back(candidates[i]);
        
        if (i > start && candidates[i] == candidates[i - 1])
        {
            continue;
        }
        
        finda(candidates, remaining - candidates[i], i + 1, current, result); // i + 1 bo nie wywołujemy 2 razy od tego samego indeksu

        current.pop_back();
    }
}

int main()
{

    return 0;
}