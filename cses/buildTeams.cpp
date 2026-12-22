
#include <bits/stdc++.h>
using namespace std;
bool hasCycle(vector<vector<int>> &adjList, vector<int> &vis, int src, int parent)
{
    vis[src] = 1;
    for (auto &it : adjList[src])
    {
        if (!vis[it] && hasCycle(adjList, vis, it, src) )
            return true;
        else if (vis[it] && it != parent)
            return true;
    }
    return false;
}
void func(int n, vector<vector<int>> &friendships)
{
    vector<vector<int>> adjList(n);
    for (auto &it : friendships)
    {
        adjList[it[0]].push_back(it[1]);
        adjList[it[1]].push_back(it[0]);
    }
    vector<int> group(n, -1);
    vector<int> vis(n, 0);
    for (int i = 0; i < n; i++)
    {
        if (!vis[i])
        {
            bool cycle = hasCycle(adjList, vis, 0, -1);
            if (cycle)
            {
                cout << "IMPOSSIBLE" << "\n";
                return;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        if (group[i] != -1)
            group[i] = 1;
        for (auto &it : adjList[i])
        {
            if (group[it] != -1)
                group[it] = 2;
        }
    }

    for (auto &it : group)
    {
        cout << it << " ";
    }
    cout << "\n";
}

int main(int argc, char const *argv[])
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> friendships(m, vector<int>(2));
    for (auto &road : friendships)
    {
        cin >> road[0] >> road[1];
        --road[0];
        --road[1];
    }

    func(n, friendships);
    return 0;
}
