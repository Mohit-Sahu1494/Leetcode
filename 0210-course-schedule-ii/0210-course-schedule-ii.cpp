class Solution {
public:
   bool dfs(int u,vector<vector<int>>&edges,vector<bool>&vis,vector<bool>&pathVisited,stack<int>&st){
     
     vis[u]=true;
     pathVisited[u]=true;

     for(int v :edges[u]){
          if(!vis[v]){
             if(dfs(v,edges,vis,pathVisited,st)){
                 return true;
             }
          }
           else if(pathVisited[v]) return true;
     }
     pathVisited[u]=false;
     st.push(u);
     return false;
   }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);

        for (auto edge : prerequisites) {
            adj[edge[1]].push_back(edge[0]);
        }
        vector<bool>pathVisited(numCourses,false);
        vector<bool>vis(numCourses,false);
        stack<int>st;

        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                if(dfs(i,adj,vis,pathVisited,st)) return {};
            }
        }
         vector<int>ans;
         while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
         }
         return ans;
    }
};