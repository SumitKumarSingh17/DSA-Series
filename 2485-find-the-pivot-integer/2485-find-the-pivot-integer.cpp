class Solution {
public:
    int pivotInteger(int n) {
        int totalSum=0;
        int prefixSum=0;
        for(int i=1; i<=n; i++){
            totalSum+=i;
        }
        int pivot=-1;
        for(int i=1; i<=n; i++){
            prefixSum+=i;
            if(prefixSum==totalSum){
                pivot=i;
                break;
            }
            else totalSum-=i;
        }
        return pivot;
    }
};