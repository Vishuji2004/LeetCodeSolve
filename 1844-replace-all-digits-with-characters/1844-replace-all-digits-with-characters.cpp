class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string res;

        for(int i = 0; i < n; i++){
            res.push_back((i&1) ? (s[i-1] + (s[i] - '0')) : s[i]);
        }
        return res;
    }
};