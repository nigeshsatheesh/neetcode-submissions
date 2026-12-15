class Solution {
public:
    bool isPalindrome(string s) {
        int first = 0;
        int last = s.size() - 1;
        while(first < last){
            if(isalnum(s[first])){
                if(isalnum(s[last])){
                    if(tolower(s[first]) != tolower(s[last])){
                        return false;
                    }
                    first++;
                    last--;
                }
                else{
                    last--;
                }
            }
            else{
                first++;
            }
        }
        return true;
    }
};
