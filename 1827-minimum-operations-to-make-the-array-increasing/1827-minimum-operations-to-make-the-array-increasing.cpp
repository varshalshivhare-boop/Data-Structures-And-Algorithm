class Solution {
public:
  int minOperations(vector<int>& nums) {
        int n = nums.size();
        long long operations = 0;

        for (int i = 1; i < n; i++) {
            if (nums[i] > nums[i - 1]) {
                continue;
            } else {
                long long min_gap = nums[i - 1] - nums[i];
                operations += min_gap + 1;
                nums[i] = nums[i - 1] + 1;
            }
        }

        return operations;
    }
};