// Last updated: 12/17/2026, 10:16:36 PM
class Solution {
public:
    vector<int> partitionLabels(string s) {
        map<int,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]=i;
        }
        string temp;
        vector<int>ans;
        int maxv=-1;
        for(int i=0;i<s.size();i++){
            if(mp[s[i]]>maxv){
                maxv=mp[s[i]];
            }
            if(maxv>i){
                temp+=s[i];
            }
            else{
                ans.push_back(temp.size()+1);
                temp.clear();
            }
        }
        return ans;
    }
};

//a b c d  e  f  g  h  i  j  k  l
//8 5 7 14 15 11 13 19 22 23 20 21

//ababcbacadefegdehijhklij
//maxv=8