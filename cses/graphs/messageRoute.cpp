#include <bits/stdc++.h>
using namespace std;
int bfs(vector<vector<int>> &  adjList,vector<int> & vis,vector<int>& parent,queue<int> &q ,int target){
    int cnt = 0;
    // BFS processes one distance layer at a time, so the target is reached by a shortest path.
    while(!q.empty()){
        int n = q.size();
        for(int i =0 ; i < n; i++){
            int pnode = q.front();
            q.pop();
            if(pnode == target) 
                return cnt ;
            for(auto & it : adjList[pnode]){
                if(vis[it] == 1)
                    continue;   
                q.push(it);
                vis[it] = 1 ;
                parent[it] = pnode;
            }
        }
        cnt++;
    }

    return -1;

}
void func(int n ,vector<vector<int>> & connection ){

    vector<int> vis(n,0);
    vector<int> parent(n,-1);
    int target = n;
    vector<vector<int>> adjList(n);
    for (auto &it : connection)
    {
        adjList[it[0] - 1].push_back(it[1] - 1);
        adjList[it[1] - 1].push_back(it[0] - 1);
    }
    queue<int> q;
    
        q.push(0);
        vis[0] = 1 ;
        int nodes = bfs(adjList,vis,parent,q,target-1);
        if(nodes == -1){
            cout << "IMPOSSIBLE" << "\n";
            return ;
        }
        
        // Follow parent links from the destination to reconstruct the route.
        int i = target-1;
        vector<int> path ;
        while(parent[i] != -1){
            path.push_back(i + 1);
            i = parent[i];
        }
        path.push_back(1);
        cout << nodes + 1<< "\n";
        reverse(path.begin(),path.end());
        for(auto & it : path){
            cout << it << " ";
        }
        cout << "\n";
        
        
    


}

int main(int argc, char const *argv[])
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> connection(m, vector<int>(2));
    for (auto &cn : connection)
    {
        cin >> cn[0] >> cn[1];
    }

    func(n, connection);
    return 0;
}