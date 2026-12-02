class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();

        int answer = 0;
        unordered_set<int> temp;
        for(int i = 0; i < n; i++){
            temp.insert(nums[i]);
        }

        for(int i = 0; i < n; i++){
            if(temp.find(nums[i]) == temp.end()) continue;

            int temping = 1;
            temp.erase(nums[i]);
            int temp2 = nums[i] + 1;
            while(true){
                if(temp.find(temp2) == temp.end()) break;

                temp.erase(temp2);
                temping++;
                temp2++;
            }

            temp2 = nums[i] - 1;
            while(true){
                if(temp.find(temp2) == temp.end()) break;

                temp.erase(temp2);
                temping++;
                temp2--;
            }
            if(temping > answer) answer = temping;
        }

        return answer;
    }
};