// Last updated: 12/17/2026, 10:13:42 PM
class Solution {
public:
    string digitSum(string s, int k) {
        string ans;
        solve(s,k,ans);
        return ans;
    }
    void solve(string s,int k,string &ans){
        if(s.size()<=k){
            ans=s;
            return;
        }
        int curr=0,l=0;
        string temp;
        for(int i=0;i<s.size();i++){
            l++;
            curr+=(s[i]-'0');
            if(l==k){
                temp+=to_string(curr);
                curr=0;
                l=0;
            }
        }
        if(l>0){
            temp+=to_string(curr);
        }
        solve(temp,k,ans);
    }
};