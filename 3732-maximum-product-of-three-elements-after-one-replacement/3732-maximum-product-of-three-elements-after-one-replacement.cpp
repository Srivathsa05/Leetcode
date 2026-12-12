class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int big=INT_MIN,sbig=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>big){
                sbig=big;
                big=abs(nums[i]);

            }
            else if(abs(nums[i])>sbig)
            sbig=abs(nums[i]);
        }
        return 1e5*big*sbig;
    }
};