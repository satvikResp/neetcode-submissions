class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        int totalSum = 0;

        int currMax = 0;
        int maxSum = INT_MIN;

        int currMin =0;
        int minSum = INT_MAX;

        for(int num : nums) {
            totalSum += num;
            currMax=max(currMax+num,num);
            maxSum = max(maxSum, currMax);

            currMin=min(currMin+num,num);
            minSum = min(minSum, currMin);

        }

        // All elements are negative
        if(maxSum < 0) {
            return maxSum;
        }

        return max(maxSum, totalSum - minSum);
    }
};