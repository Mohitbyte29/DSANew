class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt = 0;
        unordered_map<string, int> mp;
        for(string i : arr){
            mp[i]++;
        }
        for(int i = 0; i < arr.size(); i++){
            if(mp[arr[i]] == 1){
                cnt++;
                if(cnt == k) return arr[i];
            }
        }
        return "";
    }
};