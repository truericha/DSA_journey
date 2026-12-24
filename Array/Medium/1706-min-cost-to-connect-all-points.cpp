// ═══════════════════════════════════════════════════════
// Problem: 1706. Min Cost to Connect All Points
// Difficulty: Medium
// Topics: Array, Union-Find, Graph Theory, Minimum Spanning Tree, Prim's Algorithm, Kruskal's Algorithm, Borůvka's Algorithm
// Runtime: 115 ms (Beats 62.4%)
// Memory: 62.4 MB (Beats 45.7%)
// Submitted: Dec 24, 2026
// Link: https://leetcode.com/problems/min-cost-to-connect-all-points/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        int cost = 0;
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> adj;
        vector<int> visited(n, 0);
        
        adj.push({0,{0,-1}});

        while(n != 0) {
            auto curr = adj.top(); 
            adj.pop();
            int wt = curr.first;
            int node = curr.second.first;
            int parent = curr.second.second;

            if (visited[node] != 1){
                visited[node] = 1;
                cost += wt;
                n--;
            
                for(int i = 1; i < points.size(); i++){
                    if(visited[i] != 1){
                        int dis = abs(points[node][0]-points[i][0])+abs(points[node][1]-points[i][1]);
                        adj.push({dis, {i, node}});
                    }
                }
            }
        }  
        return cost;     
    }
};
