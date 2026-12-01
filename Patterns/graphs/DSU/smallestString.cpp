class disjointSet{
    vector<int> rank, parent;
    public:
    disjointSet(int n){
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
    }
    int findPar(int node){
        if(node == parent[node]) return node;
        else return parent[node] = findPar(parent[node]);
    }
    void unionByRank(int u, int v){
        int pu = findPar(u);
        int pv = findPar(v);
        if(pu == pv) return;
        if(rank[pu] < rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pu] > rank[pv]){
            parent[pv] = pu;
        }
        else{
            rank[pu]++;
            parent[pv] = pu;
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        disjointSet ds(n);
        for(auto &p : pairs){
            ds.unionByRank(p[0], p[1]);
        }
        unordered_map<int, vector<int>> mp;
        for(int i = 0; i < n; i++){
            mp[ds.findPar(i)].push_back(i);
        }
        for(auto &it: mp){
            vector<int>& indices = it.second;
            string chars = "";

            for(int idx : indices){
                chars += s[idx];
            }
            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            for(int i = 0; i < indices.size(); i++){
                s[indices[i]] = chars[i];
            }
        }
        return s;
    }
};
