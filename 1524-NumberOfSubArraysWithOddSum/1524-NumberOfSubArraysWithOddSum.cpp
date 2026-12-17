// Last updated: 12/17/2026, 10:15:08 PM
class Solution {
public:
    const int MOD=1e9+7;
    int numOfSubarrays(vector<int>& arr) {
        int n=arr.size();
        long long e=1,o=0;
        vector<int>prefix(n);
        prefix[0]=arr[0];
        for(long long i=1;i<n;i++){
            prefix[i]=(prefix[i-1]+arr[i])%MOD;
        }
        for(long long i=0;i<n;i++){
            if(prefix[i]&1)o++;
            else e++;
        }
        return (o%MOD*e%MOD)%MOD;
    }
};

//1 2 3 4  5  6   7
//1 3 6 10 15 21 28

//  0 1 2 3 4 5 6
//e=1 1 2 3 3 3 4
//o=1 2 2 2 3 4 4


//  2 5 9 7 1 4 5
//2 7 16 23 24 28 33

//  0 1 2 3 4 5 6
//e=2 2 3 3 4 4 5
//o=0 1 1 2 2 2 3
