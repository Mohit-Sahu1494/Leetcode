class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
          vector<bool>vis(rooms.size(),false);
          queue<int>q;
          vis[0]=true;
          q.push(0);
          while(!q.empty()){
              int r=q.front();
              q.pop();
              for(int j=0;j<rooms[r].size();j++){
                  if(!vis[rooms[r][j]]){
                     q.push(rooms[r][j]);
                     vis[rooms[r][j]]=true;
                  }
              }
          }

          for(int i=0;i<vis.size();i++){
            if(!vis[i]) return false;
          }
          return true;
    }
};