class Solution {
public:
    bool isPalindrome(string s) {
        std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
            return std::tolower(c);
        });

        for (int i = 0, j = s.size() - 1; i < j; i++, j--) {
            while (i < j && !std::isalnum(s[i])) i++;
            while (i < j && !std::isalnum(s[j])) j--;

            if (s[i] != s[j]) return false;
        }

        return true;
    }
};