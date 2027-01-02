class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> r(2*n);

        for(int i = 0; i < n; i++){
            r[i] = nums[i];
            r[n+i] = nums[i];
        }
        return r;
    }
};