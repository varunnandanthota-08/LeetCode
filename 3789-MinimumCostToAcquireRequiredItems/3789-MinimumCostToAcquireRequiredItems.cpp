// Last updated: 12/17/2026, 10:11:14 PM
class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long count=max(need1,need2);
        long long ans1=1LL*costBoth*count;
        long long ans2=1LL*need1*cost1+1LL*need2*cost2;
        long long ans3=0;
        if(need1>need2){
            ans3=1LL*(need2)*costBoth+1LL*(need1-need2)*cost1;
        }
        else{
            ans3=1LL*(need1)*costBoth+1LL*(need2-need1)*cost2;
        }
        return min({ans1,ans2,ans3});
    }
};
//3 8 9 10 4
