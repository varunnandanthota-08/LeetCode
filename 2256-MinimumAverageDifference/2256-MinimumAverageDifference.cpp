// Last updated: 12/17/2026, 10:13:55 PM
class Solution {
public:
    using ll=long long;
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        ll curr=0;
        ll minv=LLONG_MAX;
        ll diff=0,a1=0,s1=0,a2=0;
        ll sum=0;
        for(ll x:nums)sum+=x;
        int idx=-1;
        for(int i=0;i<n;i++){
            curr+=nums[i];
            a1=curr/(i+1);
            a2=(i==n-1)?0:((sum-curr)/(n-i-1));
            diff=abs(a1-a2);
            if(diff<minv){
                minv=diff;
                idx=i;
            }
        }
        return idx;
    }
};
//0 1 2 3 4 5 6
// 2
// 2+1
// 0 1 2
// 7-2-1
// 3 4 5 6

