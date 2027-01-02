class Solution {
public:
    int secondHighest(string s) {
        bool a[10] = {0};
        for(char c : s){
            int r = c - '0';
            if(0 <= r && r <= 9) a[r] = true;
        }

        int cnt = 0;
        for(int i = 9; i >= 0; i--){
            if(a[i]) cnt++;
            if(cnt == 2) return i;
        }
        return -1;
    }
};