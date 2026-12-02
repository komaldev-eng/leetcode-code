class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
      int n = edges.size();
      vector<vector<int>>adj(n+1);

      for(int i=0;i<n;i++){
        int u = edges[i][0];
        int v = edges[i][1];

        vector<bool>visited(n+1,false);

        if(solve(u,v,adj,visited)){
            return edges[i];
        }

        adj[u].push_back(v);
         adj[v].push_back(u);

      }
      return {};
    }

    bool solve(int u,int v,  vector<vector<int>>&adj, vector<bool>&visited){
        if(u == v) return true;

        visited[u] = true;

        for(int nbr: adj[u]){
            if(!visited[nbr]){
               if(solve(nbr,v,adj,visited)){
                return true;
               }
            }
        }
        return false;
    }
};