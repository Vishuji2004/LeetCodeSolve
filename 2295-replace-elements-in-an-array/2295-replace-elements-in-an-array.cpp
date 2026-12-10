class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> m;
        for(int i = 0; i < nums.size(); i++){
            m[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++){
            int ol = operations[i][0]; 
            int nl = operations[i][1];

            if(m[ol] != -1){
                nums[m[ol]] = nl;
                m[nl] = m[ol];
                m[ol] = -1;
            }
        }

        return nums;
    }
};