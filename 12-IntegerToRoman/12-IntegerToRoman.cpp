// Last updated: 12/17/2026, 10:19:51 PM
class Solution {
public:
    string intToRoman(int num) {
        string ans;
        while(num>0){
            if(num>=1&&num<10){
                if(num>=5){
                    if(num>=9){
                        ans+="IX";
                    }
                    else{
                        int rem=num-5;
                        ans+='V';
                        for(int j=0;j<rem;j++){
                            ans+='I';
                        }
                    }
                }
                else{
                    if(num>=4){
                        ans+="IV";
                    }
                    else{
                        int rem=num-1;
                        for(int j=0;j<=rem;j++){
                            ans+='I';
                        }
                    }
                }
                num=0;
            }
            else if(num>=10&&num<100){
                if(num>=50){
                    if(num>=90){
                        ans+="XC";
                        num=num-90;
                    }
                    else{
                        int val=num-50;
                        int rem=val/10;
                        ans+='L';
                        for(int j=0;j<rem;j++){
                            ans+='X';
                        }
                        num=num-(num/10)*10;
                    }
                }
                else{
                    if(num>=40){
                        ans+="XL";
                        num=num-40;
                    }
                    else{
                        int rem=num/10;
                        for(int j=0;j<rem;j++){
                            ans+='X';
                        }
                        num=num-(rem)*10;
                    }
                }
            }
            else if(num>=100&&num<1000){
                if(num>=500){
                    if(num>=900){
                        ans+="CM";
                        num=num-900;
                    }
                    else{
                        int val=num-500;
                        int rem=val/100;
                        ans+='D';
                        for(int j=0;j<rem;j++){
                            ans+='C';
                        }
                        num=num-(num/100)*100;
                    }
                }
                else{
                    if(num>=400){
                        ans+="CD";
                        num=num-400;
                    }
                    else{
                        int rem=num/100;
                        for(int j=0;j<rem;j++){
                            ans+='C';
                        }
                        num=num-(rem)*100;
                    }
                }
            }
            else if(num>=1000){
                int rem=num/1000;
                for(int j=0;j<rem;j++){
                    ans+='M';
                }
                num=num-(rem*1000);
            }
        }
        return ans;
    }
};