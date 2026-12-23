class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        vector<int> idx(26);
        int n = s.size();
        for(int i=0;i<n;i++){
            long long sum = 0;
            idx[s[i]-'a'] = i+1;
            for(int j=0;j<26;j++){
                sum+=1LL*idx[j];
            }
            ans+=sum;
        }
        return ans;
    }
};