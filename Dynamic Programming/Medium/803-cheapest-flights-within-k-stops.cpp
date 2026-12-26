// ═══════════════════════════════════════════════════════
// Problem: 803. Cheapest Flights Within K Stops
// Difficulty: Medium
// Topics: Dynamic Programming, Depth-First Search, Breadth-First Search, Graph Theory, Heap (Priority Queue), Shortest Path
// Runtime: 5 ms (Beats 46.7%)
// Memory: 16.9 MB (Beats 98.6%)
// Submitted: Dec 26, 2026
// Link: https://leetcode.com/problems/cheapest-flights-within-k-stops/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        
        vector<int> cost (n, INT_MAX);
        cost[src] = 0;

        for(int i = 0; i <= k; i++){
            vector<int> temp = cost;

            for(const auto& flight: flights){
                int u = flight[0];
                int v = flight[1];
                int wt = flight[2];

                if((cost[u] != INT_MAX) && cost[u]+wt<temp[v])
                    temp[v] = cost[u]+wt;
            }
            cost = temp;
        }
        return ( cost[dst] == INT_MAX ? -1 : cost[dst] );
    }
};
