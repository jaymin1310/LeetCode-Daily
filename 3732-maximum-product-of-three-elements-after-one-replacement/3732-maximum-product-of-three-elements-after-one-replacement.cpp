class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxel1=0,maxel2=0;
        for(int i=0;i<n;i++){
            if(abs(nums[i])>maxel1){
                maxel2=maxel1;
                maxel1=abs(nums[i]);
            }else if(abs(nums[i])>maxel2){
                maxel2=abs(nums[i]);
            }
        }
        long long ans=1LL*maxel1*maxel2*1e5;
        return ans;
    }
};