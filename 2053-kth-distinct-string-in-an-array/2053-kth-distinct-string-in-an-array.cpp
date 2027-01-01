inline static int hashStr(const char* ch){
    int out = 0;
    while(*ch != '\0'){
        out = out * 26 + ((*ch) - 'a' + 1);
        ch++;
    }
    return out;
}
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();

        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[hashStr(arr[i].c_str())]++;
        }

        int cnt = 0;
        string res = "";

        for(int i = 0; i < n; i++){
            if(mp[hashStr(arr[i].c_str())] == 1) cnt++;
            if(cnt == k) {res = arr[i]; break;}
        }
        return res;
    }
};