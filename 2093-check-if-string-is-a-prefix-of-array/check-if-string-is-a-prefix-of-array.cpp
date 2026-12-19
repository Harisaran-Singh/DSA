class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for(string &str:words){
            int j = 0;
            for(char &ch:str){
                if(i==s.size()) return false;
                if(s[i++]!=ch) return false;
            }
            if(i==s.size()) return true;
        }
        return false;
    }
};