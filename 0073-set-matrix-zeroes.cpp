class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector <int> x;
        vector <int> y;

        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    x.push_back(i);
                    y.push_back(j);
                }
            }
        }
        for(int j=0;j<x.size();j++){
            for(int i=0;i<matrix[0].size();i++){
                if(matrix[x[j]][i]!=0){
                    matrix[x[j]][i]=0;
            }
        }}
        for(int j=0;j<y.size();j++){
            for(int i=0;i<matrix.size();i++){
                if(matrix[i][y[j]]!=0){
                    matrix[i][y[j]]=0;
            }
        }}
    }
};
