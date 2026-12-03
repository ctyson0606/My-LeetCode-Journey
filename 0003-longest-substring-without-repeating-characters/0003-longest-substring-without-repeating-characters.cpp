class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int len = s.size();
        int i = 0;
        unordered_map<char, int> temp;
        int answer = 0;
        int top = 0;
        int maxAnswer = 0;
        while(i < len){
            if(temp.find(s[i]) == temp.end() || temp.find(s[i])->second < top){
                answer++;
                temp[s[i]] = i;
            }
            else{
                answer -= (temp[s[i]] - top + 1);
                answer++;
                top = temp[s[i]] + 1;
                temp[s[i]] = i;
            }
            i++;
            if(answer > maxAnswer) maxAnswer = answer;
        }

        return maxAnswer;
    }
};