class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
         // code here
        int n = edges.size() + 1;
        vector<vector<int>> adj(n+1);
        
        for(int i = 0; i < edges.size(); i++){
            vector<int> edge = edges[i];
            int src = edge[0];
            int dest = edge[1];
            
            adj[src].push_back(dest);
            adj[dest].push_back(src);
        }

        for(int i = 0 ; i < adj.size(); i++){
            if(adj[i].size() == n - 1) return i;
        }
        return 0;
    }
};