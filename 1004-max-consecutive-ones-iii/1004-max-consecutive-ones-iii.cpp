class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l = 0;
        int freqzero = 0;
        int maxm = 0;
        for(int r = 0; r < nums.size(); r++){
            if(nums[r] == 0) freqzero++;
            while(freqzero > k){
                if(nums[l] == 0) {
                    freqzero--;
                }
                l++;
            }
            maxm = max(maxm, (r - l + 1));

            
        }
        return maxm;
    }
};