class Solution {
public:
bool dfs(int u,int target,vector<vector<int>>& adj,vector<bool>& visited){

    if(u==target) return true;

    visited[u]=true;
    for(int &v:adj[u]){
        if(!visited[v]){
            if(dfs(v,target,adj,visited)) return true;
        }
    }
    return false;
};


    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();

        vector<vector<int>> adj(n+1);
       

        for(auto &e:edges){
            int u = e[0];
            int v = e[1];
            vector<bool> visited(n+1,false);
            if(dfs(u,v,adj,visited)) return e;

                adj[u].push_back(v);
                adj[v].push_back(u);

        }
        return {};
        
    }
};