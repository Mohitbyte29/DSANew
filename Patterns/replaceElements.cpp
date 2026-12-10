class Solution {
public:
    vector<int> arrayChange(vector<int>& a, vector<vector<int>>& op) {
        int n = a.size();
        int m = op.size();
        unordered_map<int, int> mp;
        for(int i = m - 1; i >= 0; i--){
            int x = op[i][0];
            int y = op[i][1];

            mp[x] = mp.count(y) ? mp[y] : y;
        }
        for(int& x:a){
            if(mp.count(x))
            x = mp[x];
        }
        return a;
    }
};