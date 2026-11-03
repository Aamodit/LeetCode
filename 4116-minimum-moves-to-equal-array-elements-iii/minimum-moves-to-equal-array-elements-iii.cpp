class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int m = INT_MIN, sum = 0;
        for (int i = 0; i < n; i++) {
            m = max(m, nums[i]);
        }
        for (int i = 0; i < n; i++) {
            sum += abs(m - nums[i]);
        }
        return sum;
    }
};