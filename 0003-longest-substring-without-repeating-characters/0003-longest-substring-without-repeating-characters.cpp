class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0;
        unordered_map<char, int> mpp;
        int maxm = 0;
        for(int j = 0; j < s.size(); j++){
            mpp[s[j]]++;
            while(mpp[s[j]] > 1){
                mpp[s[i]]--;
                i++;
            }
            maxm = max(maxm, j - i + 1);
        }
        return maxm;
    }
};