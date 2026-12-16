class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n,1);
        vector<int> suff(n,1);

        int maxlen = 1;

        for(int i=1;i<n;i++){
            int idx = n-1-i;

            if(nums[i]>=nums[i-1]){
                pref[i] = pref[i-1]+1;
            }

            if(nums[idx]<=nums[idx+1]){
                suff[idx] = suff[idx+1]+1;
            }

            maxlen = max(maxlen,pref[i]);
        }

        for(int i=0;i<n;i++){
            int l = (i>0 ? pref[i-1] : 0);
            int r = (i<n-1 ? suff[i+1] : 0);

            if(i>0 && i<n-1 && nums[i-1]>nums[i+1]){
                maxlen = max({maxlen,l+1,r+1});
            }
            else{
                maxlen = max(maxlen,l+r+1);
            }
        }

        return maxlen;
    }
};