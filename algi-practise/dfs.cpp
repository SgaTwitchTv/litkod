#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> graph;
vector<bool> vis;

void dfs(int v)
{
    vis[v] = true;

    cout << v << " ";

    for (int u : graph[v])
    {
        if (!vis[u])
        {
            dfs(u);
        }
    }
}

int main()
{
    int n, m;
    cin >> n >> m;

    graph.resize(n);
    vis.resize(n, false);

    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    dfs(0);

    return 0;
}