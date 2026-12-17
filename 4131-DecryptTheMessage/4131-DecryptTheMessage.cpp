// Last updated: 12/17/2026, 10:09:41 PM
class Solution {
public:
    string decryptMessage(string s) {
        int n=s.size();
        int i=0;
        string temp;
        string num;
        string ans;
        while(i<n){
            if(s[i]>='a'&&s[i]<='z'){
                temp+=s[i];
            }
            else if(s[i]>='0'&&s[i]<='9'){
                num+=s[i];
            }
            else if(s[i]==' '){
                int x=stoi(num);
                x%=26;
                for(int j=0;j<temp.size();j++){
                    int end=temp[j];
                    int diff=end-97;
                    if(diff>=x){
                        ans+=(temp[j]-x);
                    }
                    else{
                        ans+=('z'-x+diff+1);
                    }
                }
                ans+=' ';
                temp.clear();
                num.clear();
            }
            i++;
        }
        int x=stoi(num);
        x%=26;
        for(int j=0;j<temp.size();j++){
            int end=temp[j];
            int diff=end-97;
            if(diff>=x){
                ans+=(temp[j]-x);
            }
            else{
                ans+=('z'-x+diff+1);
            }
        }
        return ans;
    }
};