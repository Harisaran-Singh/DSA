class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string,int> hash;
        for(auto& str:arr) hash[str]++;
        for(int i=0;i<n;i++){
            if(hash[arr[i]]==1) k--;
            if(k==0) return arr[i];
        }
        return "";
    }
};