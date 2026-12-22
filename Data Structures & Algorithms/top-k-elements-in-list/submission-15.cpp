// O(n) solution
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> freq; // Key = number, Value = frequency
        vector<int> result;

        // Iterate through the hashmap and collect frequencies
        for (const int &number : nums) {
            freq[number]++;
        }

        
        vector<vector<int>> buckets(nums.size() + 1); // + 1 to allow for indexing at nums.size()

        // Sort frequencies into buckets
        for (const auto &pair : freq) {
            buckets[pair.second].push_back(pair.first);
        }
        
        // Iterate through buckets and push k elements to result
        for (int i = buckets.size() - 1; result.size() < k; i--) {
            for (int num : buckets[i]) {
                result.push_back(num);

                if (result.size() == k) {
                    return result;
                }
            }
        }

        return result;
    }
};
