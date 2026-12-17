// Last updated: 12/17/2026, 10:19:29 PM
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int strt=-1, end=-1;
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                strt=i;
                break;
            }
        }
        for(int i=nums.size()-1;i>=0;i--){
            if(strt!=-1&&nums[i]>nums[strt]){
                end=i;
                break;
            }
        }
        if(strt==-1&&end==-1){
            reverse(nums.begin(),nums.end());
        }
        else{
            swap(nums[strt],nums[end]);
            reverse(nums.begin()+strt+1,nums.end());
        }
    }
};
//find i such that arr[i]<arr[i+1]
//find elem greater than val at index strt=end
//swap strt and end val
//reverse from strt+1 index to last elem
//return nums