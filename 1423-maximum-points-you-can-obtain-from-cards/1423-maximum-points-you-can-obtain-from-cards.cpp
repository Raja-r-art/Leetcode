class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n=nums.size();
        int right=n-1,maxsum=0,leftsum=0,rightsum=0;
        for(int i=0;i<=k-1;i++){
            leftsum+=nums[i];
        }
        maxsum=leftsum;
        for(int i=k-1;i>=0;i--){
           leftsum-=nums[i];
           rightsum+=nums[right];
           right--;
           maxsum=max(maxsum,leftsum+rightsum); 
        }
        return maxsum;
    }
};