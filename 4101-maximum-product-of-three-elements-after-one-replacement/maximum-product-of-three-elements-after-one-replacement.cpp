class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(int &num:nums) num = abs(num);
        long long ans = 1e5;
        sort(nums.begin(),nums.end());
        ans*=nums[n-1];
        ans*=nums[n-2];
        return ans;
    }
};