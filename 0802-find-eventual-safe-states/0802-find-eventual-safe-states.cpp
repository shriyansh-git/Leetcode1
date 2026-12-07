class Solution {
public:
    bool iscycle(vector<vector<int>>& graph, int st,vector<int>& vis,vector<int>& path, vector<int>& ans){
        
        if(vis[st] && path[st]){
            return false;
        }

        if(vis[st]){
            return true;
        }

        vis[st]=1;
        path[st] = 1;

        for(int x: graph[st]){
            if(!iscycle(graph, x, vis, path, ans)){
                return false;
            }
        }
        ans.push_back(st);
        path[st]=0;
        return true;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> vis(n,0);
        vector<int> path(n,0);
        vector<int> ans;
        for(int i=0;i<n;i++ ){
            if(!vis[i]){
                iscycle(graph, i,vis,path,ans);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;

    }
};