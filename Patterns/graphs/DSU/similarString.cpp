class disjointSet{
    vector<int> parent, rank;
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
    bool unionByRank(int u, int v){
        int pu = findPar(u);
        int pv = findPar(v);
        if(pu == pv) return true;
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
        return false;
    }
};

class Solution {
public:
    bool isSimilar(string &a, string &b){
        int cnt = 0;
        int x = -1, y = -1;

        for(int i = 0; i < a.size(); i++){
            if(a[i] != b[i]) {
                cnt++;

                if(cnt > 2) return false;

                if(x == -1) x = i;
                else y = i;
            }

        }
        if(cnt == 0) return true;

        if(cnt == 2) {
            return a[x] == b[y] && a[y] == b[x];
        }

        return false; 
    }
    int numSimilarGroups(vector<string>& s) {
        int n = s.size();
        int ans = n;
        disjointSet ds(n);
        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                if(isSimilar(s[i], s[j])){
                    int pi = ds.findPar(i);
                    int pj = ds.findPar(j);
                    if(pi != pj){
                        ds.unionByRank(i, j);
                        ans--;
                    }
                }
            }
        }
        return ans;
    }
};