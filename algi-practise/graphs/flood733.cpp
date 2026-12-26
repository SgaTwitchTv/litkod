#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <limits.h>
using namespace std;

void wiadro(const int& color, int act, int x, int y, vector<vector<int>>& graph)
{
    if (color == act)
    {
        return;
    }

    graph[x][y] = color;

    if (x - 1 >= 0 && graph[x - 1][y] == act)
    {
        wiadro(color, act, x - 1, y, graph);
    }

    if (x + 1 < graph.size() && graph[x + 1][y] == act)
    {
        wiadro(color, act, x + 1, y, graph);
    }

    if (y > 0 && graph[x][y - 1] == act)
    {
        wiadro(color, act, x, y - 1, graph);
    }

    if (y + 1 < graph[x].size() && graph[x][y + 1] == act)
    {
        wiadro(color, act, x, y + 1, graph);
    }
}

int main()
{
    int m, n;
    cin >> m >> n;
    vector<vector<int>> graph(m, vector<int>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> graph[i][j];
        }
    }

    int sr, sc, color;
    cin >> sr >> sc >> color;

    wiadro(color, graph[sc][sr], sr, sy, graph);

    return 0;
}