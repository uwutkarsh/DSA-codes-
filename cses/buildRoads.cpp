#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> &adjList, vector<int> &vis, int src)
{
    vis[src] = 1;
    for (auto &it : adjList[src])
    {
        if (vis[it] == 0)
            dfs(adjList, vis, it);
    }
}

void func(int n, vector<vector<int>> &roads)
{
    vector<vector<int>> adjList(n);
    for (auto &it : roads)
    {
        adjList[it[0] - 1].push_back(it[1] - 1);
        adjList[it[1] - 1].push_back(it[0] - 1);
    }
    vector<int> vis(n, 0);
    vector<pair<int, int>> builds;
    int cnt = 0, first = 1;

    // The first city found in each component represents that component.
    for (int i = 0; i < n; i++)
    {
        if (!vis[i])
        {
            dfs(adjList, vis, i);
            cnt++;
            if (i + 1 > 1)
                builds.push_back({first, i + 1});
            first = i + 1;
        }
    }
    // Connect each remaining component to the first component.
    cout << cnt - 1 << "\n";
    for (auto &it : builds)
    {
        cout << it.first << " " << it.second << "\n";
    }
}

int main(int argc, char const *argv[])
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> roads(m, vector<int>(2));
    for (auto &road : roads)
    {
        cin >> road[0] >> road[1];
    }

    func(n, roads);
    return 0;
}
