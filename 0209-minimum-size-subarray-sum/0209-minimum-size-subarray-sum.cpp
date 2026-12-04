class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int index = 0;
        int minAnswer = INT_MAX;
        int answer = 0;
        int sum = 0;
        int len = nums.size();
        for(int i = 0; i < len; i++){
            sum += nums[i];
            answer++;

            if(target <= sum){
                while(sum >= target){
                    minAnswer = (minAnswer > answer ? answer : minAnswer);
                    answer--;
                    sum -= nums[index];
                    index++;
                }
            }
        }

        minAnswer = (minAnswer == INT_MAX) ? 0 : minAnswer;
        return minAnswer;
    }
};