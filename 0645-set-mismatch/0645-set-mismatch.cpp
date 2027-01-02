class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> l(n+1, 0);

        for(int x : nums){
            l[x]++;
        }

        vector<int> res(2);
        for(int i = 1; i <= n; i++){
            if(l[i] > 1) res[0] = i;
            if(l[i] == 0) res[1] = i;
        }
        return res;
    }
};