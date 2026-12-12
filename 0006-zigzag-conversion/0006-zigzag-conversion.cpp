class Solution {
public:
    string convert(string s, int n) {
        if(n==1) return s;
       vector<string>res(n);
       int k=0;
       bool down=true;
       for(auto c:s){
          res[k].push_back(c); 
          if(k==0){
            down=true;
          }
          else if(k==n-1) down=false;
          if(down) k++;
          else k--;
       }
       string ans;
       for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            ans+=res[i][j];
        }
       }
  
       return ans;
    }
};
