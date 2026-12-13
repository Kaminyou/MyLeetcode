class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string res = s;
        for (int i = 0; i < n; i += 2) {
            char c = s[i];
            int shift = s[i + 1] - '0';
            res[i + 1] = c + shift;
        }
        return res;
    }
};
