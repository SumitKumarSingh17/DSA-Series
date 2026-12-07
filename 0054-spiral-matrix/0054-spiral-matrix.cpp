class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        int lf=0, rt=m-1;
        int top=0, bt=n-1;
        vector<int> ans;
        while(top<=bt && lf<=rt){
            for(int i=lf; i<=rt; i++){
                ans.push_back(mat[top][i]);
            }
            top++;
            for(int i=top; i<=bt; i++){
                ans.push_back(mat[i][rt]);
            }
            rt--;
            if(top<=bt){
                for(int i=rt; i>=lf; i--){
                    ans.push_back(mat[bt][i]);
                }
                bt--;
            }
            if(lf<=rt){
                for(int i=bt; i>=top; i--){
                    ans.push_back(mat[i][lf]);
                }
                lf++;
            }
        }
        return ans;
    }
};