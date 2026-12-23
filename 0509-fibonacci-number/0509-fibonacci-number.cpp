class Solution {
private:
int func(int n){
    if(n<=1) return n;
    return func(n-1)+func(n-2);
}
public:
    int fib(int n) {
        return func(n);
    }
};