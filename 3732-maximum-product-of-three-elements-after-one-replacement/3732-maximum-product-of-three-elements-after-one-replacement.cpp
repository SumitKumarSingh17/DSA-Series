class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int lar=0, slar=0;
        for(int i:nums){
            i=abs(i);
            if(lar<=i){
                slar=lar;
                lar=i;
            }
            else if(slar<=i) slar=i;
        }
        return 1LL*lar*slar*1e5;
    }
};