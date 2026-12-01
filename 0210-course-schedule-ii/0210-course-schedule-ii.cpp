class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>ans;
        vector<vector<int>>adj(numCourses);
        vector<int>inDegree(numCourses,0);

        for(auto p : prerequisites){
            int course = p[0];
            int preq = p[1];
            adj[preq].push_back(course);
            inDegree[course]++;
        }
      
        queue<int>q;
        for(int i=0;i<inDegree.size();i++){
            if(inDegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int rv = q.front();
            q.pop();
            ans.push_back(rv);
          
            for(int nbr : adj[rv]){
              inDegree[nbr]--;
              if(inDegree[nbr]==0){
                q.push(nbr);
              }
            }
        }
      if(ans.size() == numCourses){
        return ans;
      }
      return {};
        
    }
};