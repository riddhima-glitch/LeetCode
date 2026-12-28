class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>> ans(rowIndex + 1);
        for(int j=0; j<=rowIndex; j++){
            ans[j].resize(j+1);
            for(int i=0; i<=j; i++){
                if(i==0||i==j){
                    ans[j][i]= 1;
                }else{
                    ans[j][i]=ans[j-1][i-1]+ans[j-1][i];
                }
            }
        }
        return ans[rowIndex];
    }
};