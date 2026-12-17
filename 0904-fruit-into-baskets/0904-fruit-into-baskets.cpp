class Solution {
public:
    int totalFruit(vector<int>& nums) {
        int n=nums.size(),left=0,right=0,maxlen=0;
        map<int,int>mp;
        while(right<n){
           mp[nums[right]]++;
            if(mp.size()>2){
               while(mp.size()>2){
                mp[nums[left]]--;
                if(mp[nums[left]]==0) mp.erase(nums[left]);
                left++;
               }
            }
            maxlen=max(maxlen,right-left+1);
            right++;
        }
        return maxlen;
    }
};