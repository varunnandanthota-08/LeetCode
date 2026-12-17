// Last updated: 12/17/2026, 10:12:01 PM
class Solution {
public:
    string resultingString(string s) {
        string ans;
        for(char c:s){
            if(!ans.empty()){
                char ch=ans.back();
                if(c=='a'){
                    if(ch=='z'||ch=='b')ans.pop_back();
                    else ans.push_back(c);
                }
                else if(c=='z'){
                    if(ch=='a'||ch=='y')ans.pop_back();
                    else ans.push_back(c);
                }
                else{
                    if(ch==c-1||ch==c+1)ans.pop_back();
                    else ans.push_back(c);
                }
            }
            else{
                ans.push_back(c);
            }
        }
        return ans;
    }
};