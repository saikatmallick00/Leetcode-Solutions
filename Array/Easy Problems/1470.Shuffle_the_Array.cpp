class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int m= nums.size();
        int i=0;
        vector<int>sufflei;
        while(i<n){
            sufflei.push_back(nums[i]);
            sufflei.push_back(nums[n+i]);
            i++;
        }
        return sufflei;
    }
};