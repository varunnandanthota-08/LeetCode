// Last updated: 12/17/2026, 10:13:34 PM
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[128][128]={};
        for(auto &it:mappings){
            mp[it[0]][it[1]]=true;
        }
        int n1=sub.size();
        int n2=s.size();
        int i=0,j=0;
        int idx=0;
        while(i<n1&&j<n2&&idx<=n2-n1){
            if(sub[i]==s[j]||mp[sub[i]][s[j]]){
                i++;
            }
            else{
                i=0;
                j=idx;
                idx++;
            }
            if(i==n1)return true;
            j++;
        }
        return false;
    }
};