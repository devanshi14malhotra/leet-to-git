class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score=0;
        for (char c: word){
            for (int i=0; i<chars.size(); i++){
                if (chars[i]==c && limits[i]>0){
                    score++;
                    limits[i]--;
                }
            }
        }
        return score;
    }
};