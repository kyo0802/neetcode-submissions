class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currSum = INT_MIN;
        int maxSum = INT_MIN;
        int n = nums.size();
        for (int i = 0; i < n;i++){
            currSum = (currSum < 0) ? nums[i] : (currSum + nums[i]);
            maxSum = max(maxSum, currSum);  
        }
        return maxSum;  
    }
};
