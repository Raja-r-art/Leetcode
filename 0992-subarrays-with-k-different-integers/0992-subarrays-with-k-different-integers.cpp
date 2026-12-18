class Solution {
public:
    int find(vector<int>& nums, int k){
         int right=0,left=0,n=nums.size(),count=0;
        map<int,int>mp;
        while(right<n){
            mp[nums[right]]++;
            if(mp.size()>k){
                while(mp.size()>k){
                    mp[nums[left]]--;
                    if(mp[nums[left]]==0){
                       mp.erase(nums[left]);
                    } 
                    left++;

            }
            if(mp.size()<=k) count+=right-left+1;
            }else if(mp.size()<=k){
                count+=right-left+1;
            }
            right++;
        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
       return find(nums,k)-find(nums,k-1);
    }
};