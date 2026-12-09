class Solution {
public:
    bool check(int i,string& s, string& sub, unordered_map<char,unordered_set<char>>& hash){
        int m = s.size();
        int n = sub.size();
        if(m-i<n) return false;
        for(int j=i;j-i<n;j++){
            int idx = j-i;
            if(s[j]!=sub[idx] && !hash[sub[idx]].count(s[j])) return false;
        }
        return true;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.size();
        int n = sub.size();
        unordered_map<char,unordered_set<char>> hash;
        for(auto& it:mappings) hash[it[0]].insert(it[1]);
        for(int i=0;i<m;i++){
            if(check(i,s,sub,hash)) return true;
        }
        return false;
    }
};