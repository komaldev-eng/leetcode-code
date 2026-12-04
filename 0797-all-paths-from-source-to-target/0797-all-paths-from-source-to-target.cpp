class Solution {
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>>ans;
        vector<int>path = {0};

        dfs(0,n-1,graph,path,ans);
    return ans;

    }
    void dfs(int src,int dest,vector<vector<int>>& graph,  vector<int>&path,vector<vector<int>>&ans){
        if(src == dest){
            ans.push_back(path);
            return;
        }

        for(int nbr : graph[src]){
            path.push_back(nbr);
            dfs(nbr,dest,graph,path,ans);
            path.pop_back();
        }

    }
   
};