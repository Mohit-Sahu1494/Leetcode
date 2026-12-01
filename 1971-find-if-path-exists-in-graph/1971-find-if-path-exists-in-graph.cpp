class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
              vector<vector<int>> arr(n);

                for(auto &edge : edges) {
                    int u = edge[0];
                    int v = edge[1];

                    arr[u].push_back(v);
                    arr[v].push_back(u);
                    }
                  vector<bool>vis(n,false);
                queue<int>q;
                  
                q.push(source);
                 vis[source]=true;

                 while(!q.empty()){
                    int node=q.front();
                    if(node==destination) return true;
                    q.pop();
                  for(int  v : arr[node]){
                       if(!vis[v]){
                        q.push(v);
                        vis[v]=true;
                       }
                  }
                 }
          return false;
    }
};