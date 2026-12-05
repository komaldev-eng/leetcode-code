class Solution {
public:
    
    bool isCycle(int src, vector<bool>&vis, vector<bool>&rec, vector<vector<int>>& prerequisites){


        vis[src] = true;
        rec[src] = true;


        for(int i=0;i<prerequisites.size();i++){
        int u = prerequisites[i][1];
        int v = prerequisites[i][0];
       
        if(u==src){
            if(!vis[v]){
                if(isCycle(v,vis,rec,prerequisites)){
                return true;
            }
            }
            else if(rec[v]){
                return true;
            }
        }
       }
       rec[src] = false;
       return false;
    }
   //toposort function

   void topoSort(int src,vector<bool>&vis2,  stack<int>&st,vector<vector<int>>& prerequisites){


        vis2[src] = true;

     for(int i=0;i<prerequisites.size();i++){
        int u = prerequisites[i][1];
        int v = prerequisites[i][0];
       
        if(u==src){
            if(!vis2[v]){
                topoSort(v,vis2,st,prerequisites);
            }
        }
     }
     st.push(src);
   }


    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
       int v = numCourses;
       vector<bool>vis(v,false);
       vector<bool>rec(v,false);
       vector<int>ans;

       for(int i=0;i<v;i++){
        if(!vis[i]){
            if(isCycle(i,vis,rec,prerequisites)){
                return ans;
            }
        }
       }

       //perform topological sort
       vector<bool>vis2(v,false);
       stack<int>st;

       for(int i=0;i<v;i++){
        if(!vis2[i]){
            topoSort(i,vis2,st,prerequisites);
        }
       }
       while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
       }
 return ans;

    }
};