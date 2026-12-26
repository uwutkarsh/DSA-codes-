#include<bits/stdc++.h>
using namespace std;
void printPath(vector<int>& parent, pair<int,int>& backEdge) {
    int u = backEdge.first;
    int v = backEdge.second;

    vector<int> path;

    while(u != v) {
        path.push_back(u + 1);
        u = parent[u];
    }

    path.push_back(v + 1);
    path.push_back(backEdge.first + 1);

    cout << path.size() << "\n";

    for(auto& it : path)
        cout << it << " ";
}
bool dfs(vector<vector<int>> & adjList, int src , vector<int> & vis,vector<int>& parent,pair<int,int> &backEdge){
    vis[src] = 1;
    
    for(auto & it : adjList[src]){
        if(vis[it] && it != parent[src] ){
            backEdge = {src,it};
            return true;
        }
            
        if(!vis[it]){
            parent[it] = src;
            if(dfs(adjList,it,vis,parent,backEdge))
                return true;
            ;
        }

    }
    return false ;


    
}
void func(int n,vector<vector<int>> & roads ){

    vector<vector<int>>  adjList(n);
    for(auto & it : roads){
        adjList[it[0]].push_back(it[1]);
        adjList[it[1]].push_back(it[0]);
    }

    vector<int> vis(n,0);
    vector<int> parent(n,-1);
    pair<int,int> backEdge = {-1,-1};
    for(int i = 0 ; i < n; i++){
        if(!vis[i] && dfs(adjList,i,vis,parent,backEdge)){
            printPath(parent,backEdge);
            return ;
        }
    }
    cout << "IMPOSSIBLE";

}

int main(int argc, char const *argv[])
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> roads(m, vector<int>(2));
    for (auto &road : roads)
    {
        cin >> road[0] >> road[1];
        --road[0];
        --road[1];
    }

    func(n, roads);
    return 0;
}