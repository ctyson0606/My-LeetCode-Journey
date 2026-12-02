class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;

        int answer = 0;
        unordered_set<int> temp;
        for(int i = 0; i < n; i++){
            temp.insert(nums[i]);
        }

        for(int i = 0; i < n; i++){
            if(temp.find(nums[i]) == temp.end()) continue;

            int temping = findMaxNum(temp, nums[i]);
            if(temping > answer) answer = temping;
        }

        return answer;
    }

    int findMaxNum(unordered_set<int>& temp, int h){
        int temping = 1;
        temp.erase(h);
        temping += findMaxNum1(temp, h+1);
        temping += findMaxNum2(temp, h-1);

        return temping;
    }

    int findMaxNum1(unordered_set<int>& temp, int h){
        if(temp.find(h) == temp.end()) return 0;

        temp.erase(h);
        return 1 + findMaxNum1(temp, h+1);
    }

    int findMaxNum2(unordered_set<int>& temp, int h){
        if(temp.find(h) == temp.end()) return 0;

        temp.erase(h);
        return 1 + findMaxNum2(temp, h-1);
    }
};