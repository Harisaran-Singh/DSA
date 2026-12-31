class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> f(n+2);
        for(auto& it:edges){
            f[it[0]]++;
            f[it[1]]++;
            if(f[it[0]]==n) return it[0];
            if(f[it[1]]==n) return it[1];
        }
        return 0;
    }
};