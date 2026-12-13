class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int> arr;
        for(int i=0; i<nums.size(); i++){
            arr.push_back(abs(nums[i]));
        }
        sort(arr.begin(), arr.end());
        int n=arr.size();
        return 1LL* arr[n-1]*arr[n-2]*1e5;
    }
};