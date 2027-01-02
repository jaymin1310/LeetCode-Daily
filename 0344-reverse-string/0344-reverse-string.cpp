class Solution {
public:
    void helper(vector<char>&s,int l,int h){
        if(l>=h)return ;
        char temp=s[l];
                cout<<temp;

        s[l]=s[h];
        s[h]=temp;
        helper(s,++l,--h);
    }
    void reverseString(vector<char>& s) {
        helper(s,0,s.size()-1);
    }
};