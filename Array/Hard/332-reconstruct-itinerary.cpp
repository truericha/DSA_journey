// ═══════════════════════════════════════════════════════
// Problem: 332. Reconstruct Itinerary
// Difficulty: Hard
// Topics: Array, String, Depth-First Search, Graph Theory, Sorting, Heap (Priority Queue), Eulerian Circuit, Eulerian Path, Semi-Eulerian Graph
// Runtime: 17 ms (Beats 5.9%)
// Memory: 22.1 MB (Beats 10.8%)
// Submitted: Dec 22, 2026
// Link: https://leetcode.com/problems/reconstruct-itinerary/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    unordered_map<string, multiset<string>> adj;
    vector<string> res;

    void dfs(string src){
        while (!adj[src].empty()){

            string next = *adj[src].begin();
            adj[src].erase(adj[src].begin());

            dfs(next);
        }

        res.push_back(src);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets){

        for (auto t: tickets){
            adj[t[0]].insert(t[1]);
        }

        dfs("JFK");
        reverse(res.begin(), res.end());
        return res;
    }
};
