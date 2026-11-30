
class Solution {
public:
    bool validPalindrome(string s) {
        int st = 0, end = s.size() - 1;

        while (st < end) {
            if (s[st] == s[end]) {
                st++;
                end--;
            }
            else {
                int i = st + 1;
                int j = end;

                // Option 1: Skip left character
                while (i < j && s[i] == s[j]) {
                    i++;
                    j--;
                }

                if (i >= j) return true;

                // Option 2: Skip right character
                i = st;
                j = end - 1;

                while (i < j && s[i] == s[j]) {
                    i++;
                    j--;
                }

                return i >= j;
            }
        }

        return true;
    }
};
