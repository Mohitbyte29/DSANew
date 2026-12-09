class Solution {
    string rle(string s, int i, int n){
        if(i == n) return s;
        string ans = "";
        int len = 1; 
        char prev = s[0];
        for(int j = 0; j < s.size() - 1; j++){
            if(s[j] == s[j + 1]){
                len++;
            }
            else{
                ans += to_string(len);
                ans += prev;
                len = 1;
                prev = s[j + 1];
            }
        }
        ans += to_string(len);
        ans += prev;

        return rle(ans, i + 1, n);
    }
public:
    string countAndSay(int n) {
        return rle("1", 1, n);
    }
};