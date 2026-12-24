class Solution {
public:
    bool isPalindrome(string s) {
        // Iterate thru the string and remove all non-alphanumeric characters.
        // Use two pointers to loop thru the string, and convert each character to lowercase
        // before comparing.

        // Strip the string of non-alphanumeric characters
        std::erase_if(s, [](unsigned char c) {
            return !std::isalnum(c);
        });

        // Convert the string to lowercase
        std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
            return std::tolower(c);
        });

        // Compare front and back characters using two pointers
        for (int i = 0, j = s.size() - 1; i < j; i++, j--) {
            if (s[i] != s[j]) return false;
        }

        return true;
    }
};