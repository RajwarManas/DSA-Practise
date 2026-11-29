class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        for(int i=1;i<n;i++) {
            for(int j=0;j<n;j++) {
                int curr=matrix[i][j];
                matrix[i][j]+=matrix[i-1][j];
                if(j-1>=0) matrix[i][j]=min(matrix[i][j],curr+matrix[i-1][j-1]);
                if(j+1<n) matrix[i][j]=min(matrix[i][j],curr+matrix[i-1][j+1]);
            }
        }
        int ans=INT_MAX;
        for(int i=0;i<n;i++) {
            ans=min(ans,matrix[n-1][i]);
        }
        return ans;
    }
};