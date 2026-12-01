class Solution {
public:
    void dfs(vector<vector<int>>& image, vector<vector<int>>& vis, int sr, int sc, int color,int n, int m){
        vis[sr][sc]=1;
        int x = image[sr][sc];
        image[sr][sc]=color;
        if(sr>0 && !vis[sr-1][sc] && image[sr-1][sc]==x){dfs(image, vis, sr-1, sc,color,n,m);}
        if(sr<n-1 && !vis[sr+1][sc] && image[sr+1][sc]==x){dfs(image, vis, sr+1, sc,color,n,m);}
        if(sc>0 && !vis[sr][sc-1] && image[sr][sc-1]==x){dfs(image, vis, sr, sc-1,color,n,m);}
        if(sc<m-1 && !vis[sr][sc+1] && image[sr][sc+1]==x){dfs(image, vis, sr, sc+1,color,n,m);}
        
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
                    dfs(image, vis, sr, sc,color,n,m);
        return image;
    }
};