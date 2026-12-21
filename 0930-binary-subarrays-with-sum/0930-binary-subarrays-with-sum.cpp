class Solution {

public:
    int func(vector<int>& nums,int k){
        if(k<0) return 0;
        int count=0,n=nums.size(),sum=0,r=0,l=0;
        while(r<n){
            sum+=nums[r];
            while(sum>k){
                sum-=nums[l];
                l++;
            }
            count+=r-l+1;
            r++;
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int k) {
        return func(nums,k)-func(nums,k-1);
    }
};