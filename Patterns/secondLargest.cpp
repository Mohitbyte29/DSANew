class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for(auto it:s){
            if(isdigit(it)) st.insert(it - '0');
        }
        if(st.size() >= 2){
            auto it = next(st.rbegin(), 1);
            return *it;
        }
        return -1;
    }
};