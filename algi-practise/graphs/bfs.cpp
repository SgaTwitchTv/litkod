#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <limits.h>
using namespace std;

int bfs(const vector<vector<int>>& graph, int beg, int fin)
{
    vector<bool> vis(graph.size(), false);
    vector<int> dist(graph.size(), -1);

    queue<int> q;
    q.push(beg);

    vis[beg] = true;
    dist[beg] = 0;

    while (!q.empty())
    {
        int curr = q.front();
        q.pop();

        if (curr == fin)
        {
            return dist[curr];
        }

        for (int i : graph[curr])
        {
            if (!vis[i])
            {
                q.push(i);
                vis[i] = true;
                dist[i] = dist[curr] + 1;
            }
        }
    }

    return -1;
}

int main()
{
    int n, e;
    cin >> n >> e;

    int a, b;
    vector<vector<int>> graph(n);
    for (int i = 0; i < e; i++)
    {
        cin >> a >> b;
        graph[a].push_back(b);
    }

    int dest;
    cin >> dest;

    cout << bfs(graph, 0, dest) << endl;

    return 0;
}