class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long totalSum = 0;

        for(int x: nums)
            totalSum += x;
        
        long avgDiff;
        long minAvgDiff = INT_MAX, prefSum = 0, sufSum = 0;
        int Idx = 0;

        for(int i = 0; i < n; i++) {
            prefSum += nums[i];
            sufSum = totalSum - prefSum;
            avgDiff = abs(floor(prefSum / (i + 1)) - ((i < (n - 1)) ? floor(sufSum / (n - i - 1)) : 0));

            if(avgDiff < minAvgDiff) {
                minAvgDiff = avgDiff;
                Idx = i;
            }
        }

        return Idx;
    }
};