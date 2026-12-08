class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;

        for(int x: nums)
            totalSum += x;
        
        long long avgDiff;
        long long minAvgDiff = LLONG_MAX, prefSum = 0, sufSum = 0;
        int ansIdx = 0;

        for(int i = 0; i < n; i++) {
            prefSum += nums[i];
            sufSum = totalSum - prefSum;
            int prefAvg = prefSum / (i + 1);
            int sufAvg = ((i < (n - 1)) ? (sufSum / (n - i - 1)) : 0);
            avgDiff = abs(prefAvg - sufAvg);

            if(avgDiff < minAvgDiff) {
                minAvgDiff = avgDiff;
                ansIdx = i;
            }

            if(minAvgDiff == 0)
                return ansIdx;
        }

        return ansIdx;
    }
};