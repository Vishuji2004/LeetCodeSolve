class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long a1 = 1LL*nums[0]*nums[1]*1e5;
        long long a2 = 1LL*nums[n-1]*nums[n-2]*1e5;
        long long a3 = 1LL*nums[0]*nums[n-1]*(-1e5);
        return max({a1, a2, a3});
    }
};