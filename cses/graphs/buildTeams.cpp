
#include <bits/stdc++.h>
using namespace std;
bool bfs(vector<vector<int>> &adjList, vector<int> &vis, vector<int> &group, int src)
{

    queue<int> q;
    q.push(src);
    vis[src] = 1;
    group[src] = 0;
    while (!q.empty())
    {
        int parent = q.front();
        q.pop();
        for (auto &it : adjList[parent])
        {
            if (vis[it] && group[parent] == group[it])
                return false;
            if (!vis[it])
            {
                group[it] = 1 - group[parent];
                vis[it] = 1;
                q.push(it);
            }
        }
    }

    return true;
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
        if (!vis[i] && !bfs(adjList, vis, group, i))
        {
            cout << "IMPOSSIBLE\n";
            return;
        }
    }

    for (auto &it : group)
    {

        cout << it + 1 << " ";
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
