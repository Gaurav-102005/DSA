class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 0; i < s.size(); i+=2) {
            char c = s[i+1] - '0';
            s[i+1] = s[i] + c;
        }
        return s;
    }
};