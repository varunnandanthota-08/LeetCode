// Last updated: 12/17/2026, 10:13:47 PM
class Solution {
public:
    using ll=long long;
    int waysToSplitArray(vector<int>& nums) {
       ll n=nums.size();
       ll sum=0;
       for(ll x:nums)sum+=x;
       ll s1=0,s2=0;
       ll ans=0;
       for(ll i=0;i<n-1;i++){
            s1+=nums[i];
            s2=sum-s1;
            if(s1>=s2)ans++;
       }
       return ans;
    }
};