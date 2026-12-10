class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        vector<double> averages;
        sort(nums.begin(), nums.end());
        int i=0, j=nums.size()-1;
        while(i<j){
            double avg=(nums[i]+nums[j])/2.0;
            averages.push_back(avg);
            i++; j--;
        }
        sort(averages.begin(), averages.end());
        return averages[0];
    }
};