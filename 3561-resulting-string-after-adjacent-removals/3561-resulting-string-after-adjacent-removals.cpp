class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        string res;
        for(int i=0;i<n;i++){
            if(!res.empty()){
                char top=res.back();
                if(abs(top-s[i])==1 || abs(top-s[i])==25){
                    res.pop_back();
                    continue;
                }
            }
            res.push_back(s[i]);
        }
        return res;
    }
};