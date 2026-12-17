// Last updated: 12/17/2026, 10:10:42 PM
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        for(int i=0;i<=n/2;i++){
            if(s[i]==s[n-i-1]){
                return i;
            }
        }
        return -1;
    }
};