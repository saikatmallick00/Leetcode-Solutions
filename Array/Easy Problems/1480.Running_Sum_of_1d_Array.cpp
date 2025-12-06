class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int s = 0, n=nums.size();
        vector<int>sums;
        for(int i=0;i<n;i++){
            s+=nums[i];
            sums.push_back(s);
        }   
        return sums; 
    }
};