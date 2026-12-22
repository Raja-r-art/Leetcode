class Solution {
public:
    int func(vector<int>& nums, int k){
        if(k<0) return 0;
        int n=nums.size();
        int l=0,r=0,count=0,nice=0;
        while(r<n){
            if(nums[r] % 2 !=0){
                nice++;
            }
            if(nice<=k){
                count+=r-l+1;
            }else if( nice>k){
                while(nice>k){
                    if(nums[l] % 2 != 0){
                        nice--;
                    }
                      l++;
                }
                count+=r-l+1;
            }
             r++;
        }
        return count;
   }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return func(nums,k) - func(nums,k-1);
    }
};