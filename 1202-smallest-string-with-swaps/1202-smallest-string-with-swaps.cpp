class Solution {
public:
    void dfs(int node, vector<int> &vis, vector<int> &con_compo, vector<vector<int>> &adj) {
        vis[node] = 1;

        for(int con_node: adj[node]) {
            if(!vis[con_node]) {
                con_compo.push_back(con_node);
                dfs(con_node, vis, con_compo, adj);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int V = s.length();
        vector<vector<int>> adj(V);

        for(int i = 0; i < pairs.size(); i++) {
            adj[pairs[i][0]].push_back(pairs[i][1]);
            adj[pairs[i][1]].push_back(pairs[i][0]);
        }

        vector<int> vis(V, 0);

        for(int i = 0; i < V; i++) {
            if(!vis[i]) {
                vector<int> con_compo;
                con_compo.push_back(i);
                dfs(i, vis, con_compo, adj);
                int con_compo_size = con_compo.size();

                string con_compo_str;
                for(int j = 0; j < con_compo_size; j++) {
                    con_compo_str.push_back(s[con_compo[j]]);
                }

                sort(con_compo.begin(), con_compo.end());
                sort(con_compo_str.begin(), con_compo_str.end());

                for(int j = 0; j < con_compo.size(); j++) {
                    s[con_compo[j]] = con_compo_str[j];
                }
            }
        }

        return s;
    }
};