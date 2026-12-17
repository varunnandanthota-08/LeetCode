// Last updated: 12/17/2026, 10:13:23 PM
class Solution {
public:
    int partitionString(string s) {
        long long n=s.size();
        long long ans=0,prev=0;
        map<long long,long long>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
            if(prev==mp.size()){
                ans++;
                mp.clear();
                mp[s[i]]++;
            }
            prev=mp.size();
        }
        return ans+1;
    }
};