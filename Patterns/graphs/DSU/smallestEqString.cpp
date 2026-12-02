class disjointSet{
    vector<int> parent;
    public:
    disjointSet(int n){
        parent.resize(n + 1);
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
    }
    int findPar(int node){
        if(node == parent[node])
            return node;
        else return parent[node] = findPar(parent[node]);
    }
    void dsu(int u, int v){
        int pu = findPar(u);
        int pv = findPar(v);
        if(pu == pv) return;
        if(pu < pv){
            parent[pv] = pu;
        }
        else if(pu > pv){
            parent[pu] = pv;
        }
        else{
            parent[pu] = pv;
        }
    }
};

class Solution {
public:
    string smallestEquivalentString(string s1, string s2, string baseStr) {
        int n = s1.size();
        disjointSet ds(26);
        for(int i = 0; i < n; i++){
            int u = s1[i] - 'a';
            int v = s2[i] - 'a';
            ds.dsu(u, v);
        }
        string ans = "";
        int m = baseStr.size();
        for(int i = 0; i < m; i++){
            int root = ds.findPar(baseStr[i] - 'a');
            ans += char(root + 'a');
        }
        return ans;
    }
};