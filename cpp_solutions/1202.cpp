class DisjointSet {
private:
    vector<int> ranks;
    vector<int> parents;
public:
    DisjointSet(int n) {
        ranks.resize(n, 0);
        parents.resize(n, 0);
        for (int i = 0; i < n; ++i) parents[i] = i;
    }
    int find(int x) {
        if (x != parents[x]) {
            parents[x] = find(parents[x]);
        }
        return parents[x];
    }
    void join(int x, int y) {
        int pX = find(x);
        int pY = find(y);
        if (pX == pY) return;
        if (ranks[pX] > ranks[pY]) {
            parents[pY] = pX;
        }
        else if (ranks[pX] > ranks[pY]) {
            parents[pX] = pY;
        }
        else {
            parents[pY] = pX;
            ranks[pX]++;
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DisjointSet* dst = new DisjointSet(n);
        for (auto& pair : pairs) {
            dst->join(pair[0], pair[1]);
        }
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < n; ++i) {
            mp[dst->find(i)].push_back(i);
        }
        for (auto& [k, v] : mp) {
            string temp = "";
            for (int& idx : v) {
                temp.push_back(s[idx]);
            }
            sort(temp.begin(), temp.end());
            int index = 0;
            for (int& idx : v) {
                s[idx] = temp[index];
                index++;
            }
        }
        return s;
    }
};
