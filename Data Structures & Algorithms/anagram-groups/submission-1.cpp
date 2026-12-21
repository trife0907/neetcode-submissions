class Solution {
private:
    string bucketSort(string s) {
        int freq[26] = {0};

        // Record frequency of each character in the string
        for (const char &c : s) {
            freq[c - 'a']++;
        }

        string result;
        
        // Actual sorting happens here
        for (int i = 0; i < 26; i++) {
            result += string(freq[i], i + 'a');
        }

        return result;
    }

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        vector<vector<string>> result;

        // Initalize hashmap with our sublists
        for (string s : strs) {              // O(n) where n is the # of elements in strs
            map[bucketSort(s)].push_back(s); // O(m) where m is the length of the longest string
        }                                    // Final time complexity is O(n * m)
        
        // Add sublists to result vector
        for (auto &x : map) {
            result.push_back(move(x.second));
        }

        return result;
    }
};
