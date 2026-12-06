class Solution {
public:
    string resultingString(string s) {
        //* resulting string question
        string st = "";
        int n = s.size();
        for(auto ch : s){
            if(!st.empty()){
                int diff = abs(ch - st.back());
                if(diff == 1 || diff == 25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }
        return st;
    }
};