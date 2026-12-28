class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        while (low < high) {
            int mid = (low + high) / 2;
            int sum = 0;

            for (int x : nums) {
                sum += ceil((double)x / mid); 
            }

            if (sum <= threshold) {
                high = mid;      
            } else {
                low = mid + 1;   
            }
        }
        return low;
    }
};