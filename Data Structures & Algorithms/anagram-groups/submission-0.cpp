class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        vector<vector<string>> result;

        // Initalize hashmap and sublists
        for (string s : strs) {
            string sorted = s;
            sort(sorted.begin(), sorted.end());
            map[sorted].push_back(s);
        }
        
        // Add sublists to result vector
        for (auto &x : map) {
            result.push_back(move(x.second));
        }

        return result;
    }
};
