class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        int i = 0;
        while(i < n){
            if(nums[i] == 1){
                int j = i;
                while(j < n && nums[j] == 1) j++;
                ans = max(j - i, ans);
                i = j;
            }else i++;
        }

        return ans;
    }
};