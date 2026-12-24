class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet;
        numSet.reserve(nums.size()); // Prepare the set to receive n elements (not necessary)
        int maxLength = 0;

        // Convert the array to a hash set
        for (int num : nums) {
            numSet.insert(num);
        }

        // Iterate thru the set, check if we've reached the start of a sequence, then
        // get the length of the sequence, compare it to the longest length so far.
        for (int num : numSet) {
            if (!numSet.contains(num - 1)) {
                int length = 0;

                // Loop until we reach the end of the sequence
                while (numSet.contains(num)) {
                    length++;
                    num++;
                }

                if (length > maxLength) {
                    maxLength = length;
                }
            }
        }

        return maxLength;
    }
};