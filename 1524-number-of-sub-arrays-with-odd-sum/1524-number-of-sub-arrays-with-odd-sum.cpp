class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int mod=1e9+7;
        int odd=0, even=1;
        int cnt=0, sum=0;
        for(int i=0; i<arr.size(); i++){
            sum+=arr[i];
            if(sum%2==0){
                cnt=(cnt+odd)%mod;
                even++;
            }
            else{
                cnt=(cnt+even)%mod;
                odd++;
            }
        }
        return cnt;
    }
};