class Solution {
public:
    void fill(vector<vector<int>>& image,int sr,int sc,int color,int first){
        if(sr>=0&&sr<image.size()&&
        sc>=0&&sc<image[0].size()&&
        image[sr][sc]==first&&
        image[sr][sc]!=color
        ){
            image[sr][sc]=color;
            
        fill(image,sr+1,sc,color,first);
        fill(image,sr-1,sc,color,first);
        fill(image,sr,sc+1,color,first);
        fill(image,sr,sc-1,color,first);

        }
        else{
            return;
        }
        
            }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        int first=image[sr][sc];
        if (first == color) {
    return image;
}
        fill(image,sr,sc,color,first);
        return image;
    }
};
