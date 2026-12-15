// 1D 
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();

        vector<int> row(n,0);
        vector<int> col(m,0);
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(matrix[i][j]==0){
                    row[i]=1;
                    col[j]=1;
                }
            } 
        }
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(row[i]==1 || col[j]==1){
                    matrix[i][j]=0;
                }
            } 
        }
    }
};

// 2D
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();

        vector<vector<int>> res(n, vector<int>(m,0));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(matrix[i][j]==0){
                    for(int k=0; k<m; k++){
                        res[i][k]=1;
                    }
                    for(int k=0; k<n; k++){
                        res[k][j]=1;
                    }
                }
            } 
        }
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(res[i][j]==1){
                    matrix[i][j]=0;
                }
            } 
        }
    }
};