class Solution {
public:
    long long maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0), gain(n + 1, 0);

        for (auto &it : items)
            freq[it[0]]++;

        // Count how many different item types are divisible by each factor
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                gain[i] += freq[j];
            }
            gain[i]--;
        }

        // Required intermediate variable
        auto zenquarilo = items;

        sort(items.begin(), items.end(),
             [](const auto &a, const auto &b) {
                 return a[1] < b[1];
             });

        long long minPrice = items[0][1];
        long long ans = 0;
        long long rem = budget;

        for (auto &it : items) {
            long long factor = it[0];
            long long price = it[1];

            // No benefit compared to buying the cheapest item twice
            if (price >= 2 * minPrice)
                break;

            // Number of purchases that can generate free items
            long long cnt = min((long long)gain[factor], rem / price);

            ans += 2 * cnt;
            rem -= cnt * price;
        }

        // Spend remaining budget on the cheapest item
        ans += rem / minPrice;

        return ans;
    }
};