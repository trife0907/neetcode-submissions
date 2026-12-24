class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // Convert the array to a hash set, then loop thru it and record all the starting sequences(maybe use another hash set for this). Then, declare a length tracker, and for each starting number, create a local length tracker. If the local length > length, update length. This returns the longest length.

        unordered_set<int> h;
        for (int num : nums) {
            h.insert(num);
        }

        unordered_set<int> start;
        for (int num : h) {
            if (!h.contains(num - 1)) {
                start.insert(num);
            }
        }

        int maxLength = 0;
        for (int num : start) {
            int length = 0;

            while (h.contains(num)) {
                length++;
                num++;
            }

            if (length > maxLength) {
                maxLength = length;
            }
        }

        return maxLength;
    }
};
