class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> res;
        bool status[101];
        for (int i = 0; i <= 100; i++) status[i] = false;
        for (auto& bulb : bulbs) status[bulb] ^= 1;
        for (int i = 0; i <= 100; i++) {
            if (status[i]) res.push_back(i);
        }
        return res;
    }
};
