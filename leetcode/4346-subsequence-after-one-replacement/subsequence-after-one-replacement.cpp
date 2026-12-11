class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int noReplace = 0;
        int oneReplace = 0;

        for (char c : t) {
            int prevNo = noReplace;
            int prevOne = oneReplace;

            if (prevNo < n && s[prevNo] == c) {
                noReplace = prevNo + 1;
            }

            if (prevOne < n && s[prevOne] == c) {
                oneReplace = prevOne + 1;
            }

            if (prevNo < n) {
                oneReplace = max(oneReplace, prevNo + 1);
            }
        }

        return oneReplace == n;
    }
};