// Last updated: 12/17/2026, 10:12:56 PM
class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        int n=nums.size();
        map<int,int>mp1,mp2;
        int first=INT_MIN,second=INT_MIN;
        int maxv2=INT_MIN;
        for(int x:nums){
            mp2[x]++;
        }
        priority_queue<pair<int,int>>pq;
        for(int x:nums){
            pq.push({mp2[x],x});
        }
        int maxv1=INT_MIN;
        for(int i=0;i<n;i++){
            mp1[nums[i]]++;
            if(mp1[nums[i]]>maxv1){
                maxv1=mp1[nums[i]];
                first=nums[i];
            }
            mp2[nums[i]]--;
            int f=mp2[nums[i]];
            if(f>0){
                pq.push({f,nums[i]});
            }
            else{
                mp2.erase(nums[i]);
            }
            while(!pq.empty()) {
                int val=pq.top().second;
                int freq=pq.top().first;
                auto it = mp2.find(val);
                if(it==mp2.end()||it->second!=freq)
                    pq.pop();
                else
                    break;
            }
            maxv2=pq.top().first;
            second=pq.top().second;
            if((mp1[first]*2>i+1)&&(mp2[second]*2>(n-i-1))){
                if(first==second)return i;
            }
        }
        return -1;
    }
};