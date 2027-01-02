class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                st.insert(s[i] -'0');
            }
        }
        
        int len = st.size();
        if (len < 2) return -1;
        vector<int> nums(st.begin(), st.end());
        return nums[len - 2];
    }
};
