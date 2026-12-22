class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26);
        int cnt = 0;
        for(char& ch:s){
            if(f[ch-'a']==0) cnt++;
            f[ch-'a']++;
        }
        sort(f.begin(),f.end());
        int ans = 0;
        int diff = cnt-k;
        for(int i=0;i<26 && diff>0;i++){
            if(f[i]==0) continue;
            ans+=f[i];
            diff--;
        }
        return ans;
    }
};