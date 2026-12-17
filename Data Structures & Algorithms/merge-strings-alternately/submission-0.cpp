class Solution {
   public:
    string mergeAlternately(string word1, string word2) {
        string res = "";
        int pos = 0;
        int i = 0;
        int j = 0;
        while (i < word1.size() && j < word2.size()) {
            if (pos % 2 == 0) {
                res += word1[i++];
            } else {
                res += word2[j++];
            }
            pos++;
        }
        while (i < word1.size()) {
            res += word1[i++];
        }
        while (j < word2.size()) {
            res += word2[j++];
        }
        return res;
    }
};