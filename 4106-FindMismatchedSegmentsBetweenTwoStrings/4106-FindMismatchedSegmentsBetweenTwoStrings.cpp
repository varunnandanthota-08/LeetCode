// Last updated: 12/17/2026, 10:09:56 PM
class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        int n=s1.size();
        vector<vector<string>>ans;
        int i=0,j=0;
        string temp1,temp2;
        while(i<n&&j<n){
            if(s1[i]!=s2[j]){
                temp1+=s1[i];
                temp2+=s2[j];
            }
            else{
                if(temp1.size()!=0&&temp2.size()!=0)ans.push_back({temp1,temp2});
                temp1.clear();
                temp2.clear();
            }
            i++;
            j++;
        }
        if(temp1.size()!=0&&temp2.size()!=0)ans.push_back({temp1,temp2});
        return ans;
    }
};