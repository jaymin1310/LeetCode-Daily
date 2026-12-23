class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num==1)return false;
        int sum=0;
        for(int i=1;i*i<=num;i++){
            if(num%i==0){
                int sec=num/i;
                sum+=i;
                if(sec!=i && sec!=num)sum+=sec;
            }
        }
        return sum==num;
    }
};