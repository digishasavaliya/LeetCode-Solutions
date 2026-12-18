class Solution {
private:
    void dfs(int sr,int sc,vector<vector<int>>& image,int color,int orignal)
    {
        int n=image.size();
        int m=image[0].size();

        if(sr<0 ||sc<0||sr>=n||sc>=m)
        {
            return;
        }
        if(image[sr][sc]!=orignal)
        {
            return;
        }
        image[sr][sc]=color;
        dfs(sr-1,sc,image,color,orignal);
        dfs(sr,sc-1,image,color,orignal);
        dfs(sr+1,sc,image,color,orignal);
        dfs(sr,sc+1,image,color,orignal);

    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int orignal=image[sr][sc];
        if(orignal==color)
        {
            return image;
        }
        dfs(sr,sc,image,color,orignal);
        return image;
        
    }
};