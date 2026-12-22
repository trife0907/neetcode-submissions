class Solution {
public:

    string encode(vector<string>& strs) {
        string res;

        // Grab length of string, followed by #, then the string itself.
        for (string str : strs) {
            int length = str.size();
            res += to_string(length) + "#" + str;
        }

        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;

        while (!s.empty()) {
            int count = 0; // Number of digits of our string length

            // Read until we hit a #
            for (const char &c : s) {
                if (c == '#') {
                    break;
                }

                count++;
            }

            int length = stoi(s.substr(0, count)); // Grab length of the upcoming string
            s.erase(0, count + 1); // Erase the length identifier and "#"

            res.push_back(s.substr(0, length)); // Push the actual string into the vector
            s.erase(0, length); // Erase the string from our encoded version
        }

        return res;
    }
};
