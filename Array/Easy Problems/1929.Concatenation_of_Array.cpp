class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>concatei;
        for(int j=1; j<=2; j++){
            for(int i=0; i<nums.size(); i++){
                concatei.push_back(nums[i]);
            }
        }
        return concatei;
    }
};