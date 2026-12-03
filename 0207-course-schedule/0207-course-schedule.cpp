class Solution {
public:
    bool dfs(int i, vector<vector<int>>& adj,
             vector<bool>& vis, vector<bool>& pathVisited) {

        vis[i] = true;
        pathVisited[i] = true;

        for (int v : adj[i]) {

            if (!vis[v]) {
                if (dfs(v, adj, vis, pathVisited))
                    return true;
            }
            else if (pathVisited[v]) {
                return true;
            }
        }

        pathVisited[i] = false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);

        for (auto edge : prerequisites) {
            adj[edge[1]].push_back(edge[0]);
        }

        vector<bool> vis(numCourses, false);
        vector<bool> pathVisited(numCourses, false);

        for (int i = 0; i < numCourses; i++) {
            if (!vis[i]) {
                if (dfs(i, adj, vis, pathVisited))
                    return false;
            }
        }

        return true;
    }
};