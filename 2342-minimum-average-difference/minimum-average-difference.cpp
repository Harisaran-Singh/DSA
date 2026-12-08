class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        for (int x : nums) sum += x;

        long long pref = 0, mini = LLONG_MAX;
        int ans = 0, n = nums.size();

        for (int i = 0; i < n; i++) {
            pref += nums[i];

            long long left = pref / (i + 1);
            long long right = (i == n - 1) ? 0 : (sum - pref) / (n - i - 1);

            long long diff = abs(left - right);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};