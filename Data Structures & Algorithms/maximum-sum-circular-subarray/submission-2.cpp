class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        int totalSum = 0;

        int currMax = 0;
        int maxSum = INT_MIN;

        int currMin = 0;
        int minSum = INT_MAX;

        for(int num : nums) {

            totalSum += num;

            // Maximum subarray
            currMax += num;
            maxSum = max(maxSum, currMax);

            if(currMax < 0) {
                currMax = 0;
            }

            // Minimum subarray
            currMin += num;
            minSum = min(minSum, currMin);

            if(currMin > 0) {
                currMin = 0;
            }
        }

        // All elements are negative
        if(maxSum < 0) {
            return maxSum;
        }

        return max(maxSum, totalSum - minSum);
    }
};