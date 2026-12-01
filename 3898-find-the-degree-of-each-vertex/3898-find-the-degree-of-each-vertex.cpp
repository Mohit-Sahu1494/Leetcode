class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
      vector<int>ans;

        for(int u=0;u<matrix.size();u++){
               int count=0;
             for(int v=0;v<matrix[u].size();v++){
                 if(matrix[u][v]==1){
                      count++;
                 }
             }
             ans.push_back(count);
        }    
        return ans;
    }
};