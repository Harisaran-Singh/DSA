class Solution {
public:
    int secondHighest(string s) {
        int maxi = INT_MIN;
        int sl = maxi;
        for(int i=0;i<s.size();i++){
            int n = s[i]-'0';
            if(n>=0 && n<=9){
                if(n>maxi){
                    sl = maxi;
                    maxi = n;
                }
                else if(n<maxi && n>sl) sl = n;
                else continue;
            }
        }
        if(sl==INT_MIN) return -1;
        return sl;
    }
};