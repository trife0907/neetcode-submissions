class Solution {
public:

    string encode(vector<string>& strs) {
        string res;

        // Grab length of string, followed by #, then the string itself.
        for (const string &str : strs) {
            int length = str.size();
            res += to_string(length) + "#" + str;
        }

        return res;
    }

    // Index-based approach, O(m) runtime where m is the sum of lengths of all the strings
    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;

        while (i < s.size()) {
            int j = i;

            // Read until we hit a #
            while (s[j] != '#') {
                j++;
            }

            int length = stoi(s.substr(i, j - i)); // Grab length of the upcoming string
            
            i = j + 1; // Move past the #

            res.push_back(s.substr(i, length)); // Push the actual string into the vector
            i += length; // Move past the decoded string
        }

        return res;
    }
};
