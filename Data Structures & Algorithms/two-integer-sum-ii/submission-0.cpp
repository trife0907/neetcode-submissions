class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // Two-pointer algorithm. i = 0 and j = nums.size() - 1
        //If nums[i] + nums[n - 1] > target, decrement end pointer
        // If nums[i] + nums[n - 1] < target, increment front pointer
        // Use a while loop, not a for loop, because we don't want to i++ or j-- after every
        // iteration.

        int i = 0;
        int j = numbers.size() - 1;

        while (i < j) {
            bool updateJ = false;
            bool updateI = false;

            if (numbers[i] + numbers[j] > target) { // numbers[j] too big
                updateJ = true;
            } else if (numbers[i] + numbers[j] < target) { // numbers[i] too small
                updateI = true;
            } else { // Correct indexes
                return {i + 1, j + 1};
            }

            if (updateJ) {
                j--;
            } else {
                i++;
            }
        
        }

        return {};
    }
};
