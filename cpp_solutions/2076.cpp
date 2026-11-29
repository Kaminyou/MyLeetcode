class DisjointSet {
private:
    vector<int> parents;
    vector<int> ranks;
public:
    DisjointSet(int n) {
        parents.resize(n, 0);
        ranks.resize(n, 1);
        for (int i = 0; i < n; ++i) {
            parents[i] = i;
        }
    }
    int find(int x) {
        if (parents[x] != x) {
            parents[x] = find(parents[x]);
        }
        return parents[x];
    }
    bool join(int x, int y) {
        int pX = find(x);
        int pY = find(y);
        if (pX == pY) return false;
        if (ranks[pX] > ranks[pY]) parents[pY] = pX;
        else if (ranks[pX] < ranks[pY]) parents[pX] = pY;
        else {
            parents[pY] = pX;
            ranks[pX]++;
        }
        return true;
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet* dst = new DisjointSet(n);
        int m = requests.size();
        vector<bool> res(m, false);
        for (int i = 0; i < m; ++i) {
            int u = requests[i][0];
            int v = requests[i][1];
            int pU = dst->find(u);
            int pV = dst->find(v);
            if (pU > pV) swap(pU, pV);
            if (pU == pV) {
                res[i] = true;
                continue;
            }
            bool okay = true;
            for (auto& restriction : restrictions) {
                int pX = dst->find(restriction[0]);
                int pY = dst->find(restriction[1]);
                if (pX > pY) swap(pX, pY);
                if (pX == pY) {
                    okay = false;
                    break;
                }
                if (pX == pU && pY == pV) {
                    okay = false;
                    break;
                }
            }
            if (okay){
                res[i] = true;
                dst->join(u, v);
            }
        }
        return res;
    }
};

