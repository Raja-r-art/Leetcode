class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size(),k=t.size();
        int left=0,right=0,min_len=INT_MAX,index=0,count=0;
        map<char,int>mp;
        for(int i=0;i<k;i++) mp[t[i]]++;
        while(right<n){
            mp[s[right]]--;
            if(mp[s[right]]>=0){
                count++;
            }
           while(count==k){
            if(right-left+1 < min_len){
                min_len=right-left+1;
                index=left;
            }
            mp[s[left]]++;
            if(mp[s[left]]>0){
                count--;
            }
            left++;
           }
           right++;
        }
        return (min_len==INT_MAX)?"":s.substr(index,min_len);
    }
};