class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans;
        int i,j;
        for(i=0;i<nums.size();i++){
            ans.push_back(nums[i]);
        }

        for(j=0;j<nums.size();j++){
            ans.push_back(nums[j]);
        }

        return ans;
    }
};