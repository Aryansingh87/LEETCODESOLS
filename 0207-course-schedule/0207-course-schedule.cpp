class Solution {
private:
    bool dfsCheck(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& pathVis) {
        vis[node] = 1;
        pathVis[node] = 1;

        // Traverse adjacent nodes
        for (auto it : adj[node]) {
            // When the node is not visited
            if (!vis[it]) {
                if (dfsCheck(it, adj, vis, pathVis) == true) {
                    return true;
                }
            }
            // If the node has been previously visited on the same path
            else if (pathVis[it]) {
                return true;
            }
        } // <--- Moved closing brace here so it checks all neighbors before returning

        pathVis[node] = 0;
        return false;
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // 1. Build the adjacency list
        vector<vector<int>> adj(numCourses);
        for (auto& edge : prerequisites) {
            // edge[1] must be taken before edge[0], so edge[1] -> edge[0]
            adj[edge[1]].push_back(edge[0]);
        }

        // 2. Initialize visited arrays using std::vector
        vector<int> vis(numCourses, 0);
        vector<int> pathVis(numCourses, 0);

        // 3. Check for cycles across all components
        for (int i = 0; i < numCourses; i++) {
            if (!vis[i]) {
                if (dfsCheck(i, adj, vis, pathVis) == true) {
                    return false; // Cycle found -> cannot finish courses
                }
            }
        }
        
        return true; // No cycle found -> can finish all courses
    }
};
