class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size(),r=0,l=0,maxlen=0,change=0,maxfre=0;
        map<char,int>mp;
        while(r<n){
            mp[s[r]]++;
            maxfre=max(maxfre,mp[s[r]]);
            change=(r-l+1)-maxfre;
            if(change<=k){
                maxlen=max(maxlen,r-l+1);
            }else if(change>k){
                mp[s[l]]--;
                maxfre=max(maxfre,mp[s[l]]);
                l++;
            }
            r++;
        }
        return maxlen;
    }
};