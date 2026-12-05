class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (auto& c : s) {
            int cIdx = c - 'a';
            bool flag = true;
            if (!st.empty()) {
                int topIdx = st.top() - 'a';
                int diff = (abs(cIdx - topIdx) + 26) % 26;
                if (diff == 1 || diff == 25) {
                    st.pop();
                    flag = false;
                }
            }
            if (flag) st.push(c);
        }
        string ss = "";
        while (!st.empty()) {
            char c = st.top();
            st.pop();
            ss.push_back(c);
        }
        reverse(ss.begin(), ss.end());
        return ss;
    }
};
