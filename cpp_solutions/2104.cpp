class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        stack<pair<int, int>> st;
        int n = nums.size();
        
        // for min 
        vector<int> minLeft(n, 0);
        vector<int> minRight(n, 0);
        for (int i = 0; i < nums.size(); i++) {
            int len = 1;
            while (!st.empty() && st.top().first > nums[i]) {
                len += st.top().second;
                st.pop();
            }
            minLeft[i] = len;
            st.push(make_pair(nums[i], len));
        }
        while (!st.empty()) st.pop();
        
        for (int i = n - 1; i >= 0; i--) {
            int len = 1;
            while (!st.empty() && st.top().first >= nums[i]) {
                len += st.top().second;
                st.pop();
            }
            minRight[i] = len;
            st.push(make_pair(nums[i], len));
        }
        
        while (!st.empty()) st.pop();
        
        // for max 
        vector<int> maxLeft(n, 0);
        vector<int> maxRight(n, 0);
        for (int i = 0; i < nums.size(); i++) {
            int len = 1;
            while (!st.empty() && st.top().first < nums[i]) {
                len += st.top().second;
                st.pop();
            }
            maxLeft[i] = len;
            st.push(make_pair(nums[i], len));
        }
        
        while (!st.empty()) st.pop();
        for (int i = n - 1; i >= 0; i--) {
            int len = 1;
            while (!st.empty() && st.top().first <= nums[i]) {
                len += st.top().second;
                st.pop();
            }
            maxRight[i] = len;
            st.push(make_pair(nums[i], len));
        }
        
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            ans += (long long)maxLeft[i] * nums[i] * maxRight[i];
            ans -= (long long)minLeft[i] * nums[i] * minRight[i];
        }
        return ans;
    }
};
