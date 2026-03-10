#include <iostream>
#include <string>
#include <cctype>   // for isalnum() and tolower()
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0, end = s.length() - 1;

        while (start < end) {
            // skip non-alphanumeric chars
            while (start < end && !isalnum(s[start])) start++;
            while (start < end && !isalnum(s[end])) end--;

            // compare lowercase versions
            if (tolower(s[start]) != tolower(s[end]))
                return false;

            start++;
            end--;
        }
        return true;
    }
};

int main() {
    string s = "ullas,al:l??";
    Solution sol;                      // ✅ create object
    cout << sol.isPalindrome(s) << endl; // ✅ call using object
    return 0;
}
