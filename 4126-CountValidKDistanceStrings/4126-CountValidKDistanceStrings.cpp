// Last updated: 12/17/2026, 10:09:38 PM
class Solution {
public:
    using ll=long long;
    const long long MOD=1e9+7;
    int countValidStrings(int n, int k) {
        ll ans=1;
        ans=(binpow(26,k,MOD)%MOD)*(binpow(25,n-k,MOD)%MOD)*1LL;
        return ans%MOD;
    }
    ll binpow(ll a,ll b,ll mod){
        ll ans=1;
        while(b){
            if(b&1){
                ans=(ans*a)%MOD;
            }
            a=(a*a)%MOD;
            b/=2;
        }
        return ans;
    }
};
//n=7, k=3
//xxxxxxx
//0123456
