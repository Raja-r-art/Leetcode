class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
        int a =e[0][0];
        int b= e[0][1];
        if(a==e[1][0] || a==e[1][1]) return a;
        return b;
    }
};