class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long tot = accumulate(nums.begin(), nums.end(), 0LL);

        long long mA = LLONG_MAX;
        long long prev = 0;
        int res = -1;

        for(int i = 0; i < n-1; i++){
            prev += nums[i];
            long long aD = abs(((long long) (prev / (i+1))) - ((long long) (tot - prev) / (n - i - 1)));
            if(mA > aD){
                mA = aD; res = i;
            }
        }

        long long aD = (long long)tot / n;
        if(mA > aD){
            mA = aD; res = n-1;
        }

        return res;
    }
};