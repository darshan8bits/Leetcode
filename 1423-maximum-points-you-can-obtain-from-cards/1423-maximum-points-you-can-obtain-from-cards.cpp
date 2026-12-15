
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int winSize = n - k;

        if(winSize == 0) {
            return accumulate(cardPoints.begin(),
                              cardPoints.end(), 0);
        }

        int l = 0;
        int sum = 0, minm = INT_MAX;
        int tsum = 0;

        for(int r = 0; r < n; r++) {
            sum += cardPoints[r];
            tsum += cardPoints[r];

            if(r - l + 1 > winSize) {
                sum -= cardPoints[l];
                l++;
            }

            if(r - l + 1 == winSize) {
                minm = min(minm, sum);
            }
        }

        return tsum - minm;
    }
};
