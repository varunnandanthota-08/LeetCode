// Last updated: 12/17/2026, 10:11:27 PM
class Solution {
public:
    using ll=long long;
    long long maxProduct(vector<int>& nums) {
        ll maxv1=LLONG_MIN,maxv2=LLONG_MIN;
        for(auto &x:nums){
            x=abs(x);
            if(x>=maxv1){
                maxv2=maxv1;
                maxv1=x;
            }
            else if(x>maxv2){
                maxv2=x;
            }
        }
        return abs(1LL*maxv1*maxv2*(100000));
    }
};