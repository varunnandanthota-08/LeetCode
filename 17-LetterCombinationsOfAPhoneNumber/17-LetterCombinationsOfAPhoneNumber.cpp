// Last updated: 12/17/2026, 10:19:42 PM
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        int n=digits.size();
        map<char,string>mp={
            {'2',"abc"},{'3',"def"},{'4',"ghi"},{'5',"jkl"},{'6',"mno"},{'7',"pqrs"},{'8',"tuv"},{'9',"wxyz"}
        };
        vector<string>ans;
        string curr;
        string p=mp[digits[0]];
        for(char c:p){
            curr+=c;
            if(n>=2){
                string q=mp[digits[1]];
                for(char c:q){
                    curr+=c;
                    if(n>=3){
                        string r=mp[digits[2]];
                        for(char c:r){
                            curr+=c;
                            if(n==4){
                                string s=mp[digits[3]];
                                for(char c:s){
                                    curr+=c;
                                    ans.push_back(curr);
                                    curr.pop_back();
                                }
                            }
                            if(n==3)ans.push_back(curr);
                            curr.pop_back();
                        }
                    }
                    if(n==2)ans.push_back(curr);
                    curr.pop_back();
                }
            }
            if(n==1)ans.push_back(curr);
            curr.pop_back();
        }
        return ans;
    }
};
//3456
//dgjm,dgjn,dgjo
//dgj