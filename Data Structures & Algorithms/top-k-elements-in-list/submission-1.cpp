// O(n log n) solution
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> freq; // Key = number, Value = frequency
        vector<int> result;

        // Iterate through the hashmap and collect frequencies
        for (const int &number : nums) {
            freq[number]++;
        }

        priority_queue<pair<int, int>> pq;

        for (const auto &pair : freq) { // Iterate through pairs in hashmap

            // Swap first and second for the sake of our priority queue, need to make a copy
            // or else we run into errors from pair member properties.
            auto pairCopy = make_pair(pair.second, pair.first);

            pq.push(pairCopy);
        }
        
        // Pop and return k values from our priority queue
        for (int i = 0; i < k; i++) {
            result.push_back(pq.top().second);
            pq.pop();
        }

        return result;
    }
};
