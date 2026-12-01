class Solution {
public:

    string encode(vector<string>& strs) {
        string encodedString = "";
        for(string s: strs){
            encodedString += to_string(s.length()) + "#" + s; 
        }
        return encodedString;
    }

    vector<string> decode(string s) {
        vector<string> stringList;
        string stringLen = "";
        int i = 0;
        while(i < s.length()){
            if(s[i] == '#'){
                stringList.push_back(s.substr(i+1, stoi(stringLen)));
                i += stoi(stringLen) + 1;
                stringLen = "";
            }
            else{
                stringLen += s[i];
                i++;
            }
        }
        return stringList;
    }
};
