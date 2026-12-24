#include <bits/stdc++.h>
using namespace std;
void printPath(vector<pair<int,int>> &parent,int tr,int tc,int m){

    /*
    follow parent cells from B back to A and record the reverse moves
    */
    pair<int,int> p = parent[tr* m + tc];
    vector<char> path;
    int i  = tr, j = tc;
    while(parent[i*m + j].first !=-2 && parent[i*m + j].second !=-2){
        if(p.first == i - 1 ){
            path.push_back('D');
        }
        else if(p.first == i + 1){
            path.push_back('U');
        }
        else if(p.second == j - 1){
            path.push_back('R');
        }
        else if(p.second == j + 1){
            path.push_back('L');
        }
        i = p.first;
        j = p.second;
        p = parent[i*m + j];

    }
    /*
    print the moves in A-to-B order
    */
    if(!path.empty()){
        cout << path.size() << "\n";
    }
    
    for(int i = path.size() - 1; i >= 0; i--){
        cout << path[i];
    }
    


}
void returnPath(vector<vector<char>> &grid)
{
    queue <pair<int, int>> q;

    int n = grid.size(), m = grid[0].size();
    vector<pair<int, int>> parent(n * m, {-1, -1});
    int tr = -1, tc = -1;
    /*
    start BFS at A and mark it as the path origin
    */
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 'A')
            {
                q.push({i, j});
                grid[i][j] = '#';
                parent[i * m + j] = {-2, -2};
            }

            if (grid[i][j] == 'B')
            {
                tr = i;
                tc = j;
            }
        }
    }

    /*
    BFS finds a shortest path in the unweighted grid
    */
    while (!q.empty())
    {
        auto [r, c] = q.front();
        q.pop();
        if (r == tr && c == tc)
        {
            cout << "YES" << "\n";
            printPath(parent, tr, tc, m);
            return;
                
        }

        if (r + 1 < n && grid[r + 1][c] != '#')
        {
            
            q.push({r + 1, c});
            grid[r + 1][c] = '#';
            parent[(r + 1) * m + c] = {r, c};
            
        }
        if (r - 1 >= 0 && grid[r - 1][c] != '#')
        {
            
            q.push({r - 1, c});
            grid[r - 1][c] = '#';
            parent[(r - 1) * m + c] = {r, c};
            
        }
        if (c + 1 < m && grid[r][c + 1] != '#')
        {
            
            q.push({r, c + 1});
            parent[r * m + (c + 1)] = {r, c};
            grid[r][c + 1] = '#';
            
        }
        if (c - 1 >= 0 && grid[r][c - 1] != '#')
        {
            
            q.push({r, c - 1});
            grid[r][c - 1] = '#';
            parent[r * m + (c - 1)] = {r, c};
            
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