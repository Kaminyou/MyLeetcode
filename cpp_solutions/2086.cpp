class Solution {
public:
    int minimumBuckets(string hamsters) {
        int res = 0;
        int n = hamsters.size();
        int cnt = 0;
        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') {
                cnt++;
                if (cnt == 3) return -1;
                if (i > 0 && hamsters[i - 1] == 'B') continue;
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    res++;
                }
                else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B';
                    res++;
                }
                else return -1;
            }
            else {
                cnt = 0;
            }
        }
        return res;
    }
};

