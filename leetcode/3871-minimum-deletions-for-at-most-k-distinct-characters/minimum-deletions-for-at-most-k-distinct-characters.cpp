class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> ch(27, 0);
        int d = 0;
        for(int i = 0; i<s.size(); i++) {
            int num = s[i] - 'a' + 1;
            if(ch[num] == 0) d++;
            ch[num]++;
        }
        if(k > d) return 0;
        int sum = 0;
        sort(ch.begin(), ch.end());
        int x = d-k;
        for(int i = 0; i < 27; i++) {
            if(x) {
                if(ch[i] != 0) {
                    sum += ch[i];
                    x--;
                }
            }
            else break;
        }
        return sum;
    }
};