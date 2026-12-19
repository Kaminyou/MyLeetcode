class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int index = 0;
        bool feasible = true;
        for (auto& word : words) {
            if (index == s.size()) break;
            bool okay = true;
            for (auto& c : word) {
                if (s[index] == c && index < s.size()) {
                    index++;
                }
                else {
                    okay = false;
                    break;
                }
            }
            if (!okay) {
                feasible = false;
                break;
            }
        }
        if (!feasible) return false;
        return index == s.size();
    }
};
