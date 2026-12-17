// Last updated: 12/17/2026, 10:12:37 PM
class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        int i=0;
        while(i<n){
            int minv=INT_MAX,maxv=INT_MIN;
            vector<int>curr;
            for(int j=i;j<i+3;j++){
                minv=min(minv,nums[j]);
                maxv=max(maxv,nums[j]);
                if(abs(minv-maxv)>k){
                    return {};
                }
                curr.push_back(nums[j]);
            }
            ans.push_back(curr);
            i=i+3;
        }
        return ans;
    }
};
