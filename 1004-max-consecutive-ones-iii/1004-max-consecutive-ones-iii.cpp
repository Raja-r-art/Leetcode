class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int right=0,left=0,maxlen=0,n=nums.size(),zero=0;
        while(right<n){
            if(nums[right]==1){
                maxlen=max(maxlen,right-left+1);
                right++;
            }else if(nums[right]==0 && zero<k){
                zero++;
                maxlen=max(maxlen,right-left+1);
              
                right++;
            }else if(nums[right]==0 && zero>=k){
                zero++;
                while(left<=right && zero>k){
                if(nums[left]==0){
                    zero=zero-1;
                }
                left++;
                }
                maxlen=max(maxlen,right-left+1);
                right++;
            }
         
        }
        return maxlen;
    }
};