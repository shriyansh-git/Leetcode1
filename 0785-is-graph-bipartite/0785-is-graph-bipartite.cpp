class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> vis(n,0);
        vector<int> clr(n,-1);
        queue<int> q;
        

        for(int j=0;j<n;j++){
            if(!vis[j]){
       
        vis[j] = 1;
        q.push(j);
        clr[j] = 0;
       


        while(!q.empty()){
            int x = q.front();
            q.pop();


            for(int i:graph[x]){
                if(clr[i]==clr[x]){
                        return false;
                    }
                if(!vis[i]){
                    q.push(i);
                    clr[i]=!clr[x];
                    vis[i]=1;
                }
            }
        

        }}}
        return true;
    }
};