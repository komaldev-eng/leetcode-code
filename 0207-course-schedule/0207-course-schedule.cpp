class Solution {
public:

    bool isCycle(int src, vector<bool>&vis, vector<bool>&rec,vector<vector<int>>& prerequisites){
       vis[src] = true;
       rec[src] = true;


// using this loop to find neighbours as graoh is not given 
       for(int i=0;i<prerequisites.size();i++){
        int u = prerequisites[i][1];
        int v = prerequisites[i][0];
        if(u==src){
            if(!vis[v]){
                if(isCycle(v,vis,rec,prerequisites)){
                    return true;
                }
            
            } else if(rec[v]){
                    return true;
                }
        
       }
       }
    
       rec[src] = false;
       return false;

    
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
     //in this ques if cycle exists then we cannot apply topoSort return false;
     //if not then return true;
     // here first v,u;

      int v = numCourses;

      vector<bool>vis(v,false);
      vector<bool>rec(v,false);

      for(int i=0;i<v;i++){
        if(!vis[i]){
           if(isCycle(i,vis,rec,prerequisites)){
            return false;
           }
        }
      
      }
      return true;



      
       

        // vector<vector<int>>adj(numCourses);
        // vector<int>inDegree(numCourses,0);
        // // for(int i=0;i<numCourses;i++){
        // //     int course = prerequistes[i][0];
        // //     int prereq  = prerequistes[i][1];
        // //     adj[prereq].push_back(course);
        // //     inDegree[course]++;
        // // }

        // for(auto prereq: prerequisites){
        //     int course = prereq[0];
        //     int pre = prereq[1];
        //      adj[pre].push_back(course);
        //    inDegree[course]++;

        // }
        // int count = 0;
        // queue<int>q;
        // for(int i=0;i<inDegree.size();i++){
        //     if(inDegree[i]==0){
        //         q.push(i);
        //     }
        // }
        // while(!q.empty()){
        //     int rv = q.front();
        //     q.pop();
        //     count++;

        //     for(int nbr : adj[rv]){
        //         inDegree[nbr]--;
        //         if(inDegree[nbr]==0){
        //             q.push(nbr);
        //         }
        //     }
        // }
        // return count == numCourses;
    }
};