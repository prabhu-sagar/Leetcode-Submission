class Solution {
public:
    int lengthOfLongestSubstring(string k) {
    //    unordered_set<char>st;
    //    int left=0;
    //    int maxlen=0;
    //    for(int i=0;i<s.size();i++){
    //         while(st.find(s[i])!=st.end()){
    //             st.erase(s[left]);
    //             left++;
    //         }
    //         st.insert(s[i]);
    //         maxlen=max(maxlen,i-left+1);
    //    }      
    //    return maxlen;
        unordered_set<char>s;
      int l=0,r=0;
      int m=0;
      while(r<k.size()){
        while(s.find(k[r])!=s.end()){
          s.erase(k[l]);
          l++;
        }
        s.insert(k[r]);
         m=max(m,r-l+1);
        r++;
      }
      return m;
    // vector<int>hash(256,-1);
    // int l=0,r=0;
    // int m=0;
    // while(r<k.size()){
    //      if(hash[k[r]!=-1]){
    //         if(hash[k[r]]>=l){
    //              l=hash[k[r]]+1;
    //         }
    //      }
    //      hash[k[r]]=r;
    //      m=max(m,r-l+1);
    //      r++;
    // }
    // return m;
    }
};