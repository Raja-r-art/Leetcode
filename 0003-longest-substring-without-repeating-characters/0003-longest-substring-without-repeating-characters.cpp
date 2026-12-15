class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        map<char,int>mp;
        int maxlen=0,left=0,right=0;
        while(right < n){
            if(!mp.empty() && mp.find(s[right]) != mp.end() && mp[s[right]]>=left){
                left=mp[s[right]]+1;
                mp[s[right]]=right;
            }else{
                mp[s[right]]=right;
                maxlen=max(maxlen,right-left+1);
            }
            right++;
        }
        return maxlen;
    }
};