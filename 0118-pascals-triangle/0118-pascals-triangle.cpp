class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans(numRows);
        for(int j=0; j<numRows; j++){
            ans[j].resize(j+1);
            for(int i=0; i<=j; i++){
                if(i==0||i==j){
                    ans[j][i]=1;
                }
                else{
                    ans[j][i]=ans[j-1][i-1] + ans[ j-1][i];
                }
            }
        }
    
        return ans;
    }
};