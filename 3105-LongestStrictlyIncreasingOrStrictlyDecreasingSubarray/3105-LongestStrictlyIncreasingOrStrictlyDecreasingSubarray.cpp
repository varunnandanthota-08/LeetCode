// Last updated: 12/17/2026, 10:12:28 PM
class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=1;
        int l1=1,l2=1;
        int ans=INT_MIN;
        while(i<n){
            if(nums[i]>nums[i-1]){
                l1++;
            }
            else{
                l1=1;
            }
            if(nums[i]<nums[i-1]){
                l2++;
            }
            else{
                l2=1;
            }
            ans=max({ans,l1,l2});
            i++;
        }
        if(ans==INT_MIN)return 1;
        return ans;
    }
};