// Last updated: 12/17/2026, 10:09:44 PM
class Solution {
public:
    int minRange(int a, int b, int c) {
        int ans=max({a,b,c})-min({a,b,c});
        int first=b+c;
        int second=a+c;
        int third=a+b;
        if(first<a){
            a=first;
        }
        ans=min(ans,max({a,b,c})-min({a,b,c}));
        if(second<b){
            b=second;
        }
        ans=min(ans,max({a,b,c})-min({a,b,c}));
        if(third<c){
            c=third;
        }
        ans=min(ans,max({a,b,c})-min({a,b,c}));
        return ans;
    }
};
//a b c
//r=max-min
//max-min=min
//max=min

//2 1 5
