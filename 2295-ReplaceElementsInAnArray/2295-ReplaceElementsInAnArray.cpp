// Last updated: 12/17/2026, 10:13:36 PM
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp1;
        for(int i=0;i<nums.size();i++){
            mp1[nums[i]]=i;
        }
        int i=0;
        while(i<operations.size()){
            int idx=mp1[operations[i][0]];
            mp1[operations[i][1]]=idx;
            nums[idx]=operations[i][1];
            i++;
        }
        return nums;
    }
};
