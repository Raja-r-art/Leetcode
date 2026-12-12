class Solution {
    public long maxProduct(int[] nums) {
        long first=Integer.MIN_VALUE;
        long second=Integer.MIN_VALUE;
       for(int i=0;i<nums.length;i++){
           nums[i]=Math.abs(nums[i]);
        if(nums[i]> first){   
            second=first;
            first=nums[i];
        }   
        else if(nums[i]>second){
            second=nums[i];
        }
       }
       return first*second*100000;
    }
}