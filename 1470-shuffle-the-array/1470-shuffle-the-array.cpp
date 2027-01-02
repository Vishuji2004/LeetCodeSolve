class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> res(nums.size());
        int j = 0;
        for(int i = 0; i < nums.size(); i += 2){
            res[i] = nums[j];
            res[i+1] = nums[n+j];
            j += 1;
        }
        return res;
    }
};