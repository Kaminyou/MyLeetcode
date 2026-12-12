class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long res = LLONG_MIN;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        res = max(res, (long long)nums[n - 1] * (long long)nums[n - 2] * (long long)1e5);
        res = max(res, (long long)nums[0] * (long long)nums[1] * (long long)1e5);
        res = max(res, (long long)nums[0] * (long long)nums[n - 1] * (long long)-1e5);
        return res;
    }
};

