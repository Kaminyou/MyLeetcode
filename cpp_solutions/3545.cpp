class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26, 0);
        for (auto& c : s) hash[c - 'a']++;
        sort(hash.begin(), hash.end(), greater<int>());
        int sum = 0;
        for (int i = 0; i < k; ++i) {
            sum += hash[i];
        }
        return s.size() - sum;
    }
};
