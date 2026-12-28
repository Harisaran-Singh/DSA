class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> ill(n+1);
        for(int i=0;i<n;i++){
            int v = lights[i];
            if(v>0){
                int mn = max(0,i-v);
                int mx = min(n,i+v+1);
                ill[mn]++;
                ill[mx]--;
            }
        }
        int ans = 0;
        int sum = 0;
        int i = 0;
        while(i<n){
            sum+=ill[i];
            int cnt = 0;
            while(i<n && sum<=0){
                cnt++;
                sum+=ill[++i];
            }
            i++;
            cnt+=2;
            ans+=(cnt/3);
        }
        return ans;
    }
};