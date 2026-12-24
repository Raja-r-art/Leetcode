class Solution {
   
public:
    int func(int n){
        int p1=1,p2=1,curr=0;
        if(n<=1) return 1;
        for(int i=2;i<=n;i++){
           curr=p1+p2;
           p1=p2;
           p2=curr;
        }
        return p2;
    }
    int climbStairs(int n) {
        return func(n);
    }
};