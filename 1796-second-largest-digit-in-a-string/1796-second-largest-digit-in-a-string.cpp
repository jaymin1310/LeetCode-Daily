class Solution {
public:
    int secondHighest(string s) {
        int large = -1, slarge = -1;
        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                int tempdig = s[i] - '0';
                if (large < tempdig) {
                    slarge = large;
                    large = tempdig;
                } else if (slarge < tempdig && large != tempdig) {
                    slarge = tempdig;
                }
            }
        }
        return slarge;
    }
};