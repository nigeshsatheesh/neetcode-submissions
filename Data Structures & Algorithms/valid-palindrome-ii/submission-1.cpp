class Solution {
   private:
    bool isPalindrome(string s, int left, int right) {
        while (left < right) {
            if (isalnum(s[left])) {
                if (isalnum(s[right])) {
                    if (tolower(s[left]) != tolower(s[right])) {
                        return false;
                    }
                } else {
                    right--;
                }
                left++;
                right--;
            } else {
                left++;
            }
        }
        return true;
    }
    public : 
        bool validPalindrome(string s) {
            int left = 0;
            int right = s.size() - 1;
            while (left < right) {
                if (isalnum(s[left])) {
                    if (isalnum(s[right])) {
                        if (tolower(s[left]) != tolower(s[right])) {
                            return (isPalindrome(s, left + 1, right) || isPalindrome(s, left, right - 1));
                        }
                    } else {
                        right--;
                    }
                    left++;
                    right--;
                } else {
                    left++;
                }
            }
            return true;
        }
};