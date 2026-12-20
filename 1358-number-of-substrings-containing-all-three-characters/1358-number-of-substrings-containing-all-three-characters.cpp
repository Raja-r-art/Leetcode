class Solution {
public:
    int numberOfSubstrings(string s) {
       vector<int>seen(3,-1);
       int n=s.size();
       int count=0;
       for(int i=0;i<n;i++){
        seen[s[i]-'a']=i;
        if(seen[0] !=-1 && 
           seen[1] !=-1 &&
           seen[2] !=-1){
            count=count+(1+(min({seen[0],seen[1],seen[2]})));
           }
    }
       return count;
    }
};