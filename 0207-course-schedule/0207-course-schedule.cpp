class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        vector<int>inDegree(numCourses,0);
        // for(int i=0;i<numCourses;i++){
        //     int course = prerequistes[i][0];
        //     int prereq  = prerequistes[i][1];
        //     adj[prereq].push_back(course);
        //     inDegree[course]++;
        // }

        for(auto prereq: prerequisites){
            int course = prereq[0];
            int pre = prereq[1];
             adj[pre].push_back(course);
           inDegree[course]++;

        }
        int count = 0;
        queue<int>q;
        for(int i=0;i<inDegree.size();i++){
            if(inDegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int rv = q.front();
            q.pop();
            count++;

            for(int nbr : adj[rv]){
                inDegree[nbr]--;
                if(inDegree[nbr]==0){
                    q.push(nbr);
                }
            }
        }
        return count == numCourses;
    }
};