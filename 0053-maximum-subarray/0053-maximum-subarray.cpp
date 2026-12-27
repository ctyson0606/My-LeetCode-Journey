class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxSum = INT_MIN;
        int sum = 0;
        for(int i = 0; i < n; i++){
            if(sum > 0){
                sum += nums[i];
            }
            else{
                sum = nums[i];
            }

            if(maxSum < sum){
                maxSum = sum;
            }
        }

        return maxSum;
    }
};