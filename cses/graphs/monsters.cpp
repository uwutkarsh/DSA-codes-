#include <bits/stdc++.h>
using namespace std;
void printPath(vector<pair<int, int>> &parent, pair<int, int> start, int m)
{
    vector<char> path;
    int r = start.first, c = start.second;
    while (parent[r * m + c].first != -2 && parent[r * m + c].second != -2)
    {

        int pr = parent[r * m + c].first, pc = parent[r * m + c].second;
        if (r - 1 == pr && c == pc)
        {
            path.push_back('D');
        }
        else if (r + 1 == pr && c == pc)
        {
            path.push_back('U');
        }
        else if (r == pr && c - 1 == pc)
        {
            path.push_back('R');
        }
        else
        {
            path.push_back('L');
        }
        r = pr;
        c = pc;
    }
    cout << path.size() << "\n";
    reverse(path.begin(), path.end());
    for (auto &it : path)
    {
        cout << it;
    }
}
void returnPath(vector<vector<char>> &grid)
{

    queue<pair<pair<int, int>,int>> q;

    // figure out a and push it
    int n = grid.size(), m = grid[0].size();
    vector<pair<int, int>> parent(n * m, {-1, 1});
    int r , c ;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(grid[i][j] == 'A'){
                r = i ;
                c = j;
            }
            if (grid[i][j] == 'M')
            {
                
                q.push({{i, j},0}) ;
                grid[i][j] = '#';
                parent[i * m + j] = {-2, -2};
            }
        }
    }
    q.push({{r,c},1});
    grid[r][c] = '#';
    parent[r * m + c] = {-2, -2};
    while (!q.empty())
    {
        int s = q.size();
        for (int i = 0; i < s; i++)
        {
            pair<pair<int,int>,int> curr = q.front();
            int r = curr.first.first,c = curr.first.second;
            int t = curr.second;

            q.pop();
            if ((r == n - 1 || c == m - 1 || r == 0 || c == 0) && t == 1)
            {
                cout << "YES\n";
                printPath(parent, {r, c}, m);
                return;
            }

            if (r + 1 < n && grid[r + 1][c] == '.')
            {
                q.push({{r + 1, c},t});
                grid[r + 1][c] = '#';
                parent[(r + 1) * m + c] = {r, c};
            }
            if (r - 1 >= 0 && grid[r - 1][c] == '.')
            {
                q.push({{r - 1, c},t});
                grid[r - 1][c] = '#';
                parent[(r - 1) * m + c] = {r, c};
            }
            if (c + 1 < m && grid[r][c + 1] == '.')
            {
                q.push({{r, c + 1},t});
                grid[r][c + 1] = '#';
                parent[r * m + (c + 1)] = {r, c};
            }
            if (c - 1 >= 0 && grid[r][c - 1] == '.')
            {
                q.push({{r, c - 1},t});
                grid[r][c - 1] = '#';
                parent[r * m + (c - 1)] = {r, c};
            }
        }
    }
    cout << "NO";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    returnPath(grid);

    cout << "\n";
    return 0;
}