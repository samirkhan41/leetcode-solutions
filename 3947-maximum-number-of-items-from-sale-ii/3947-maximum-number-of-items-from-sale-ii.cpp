
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0);

        int minPrice = INT_MAX;

        for (auto &item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, item[1]);
        }

        vector<int> divisible(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                divisible[i] += freq[j];
            }
            divisible[i]--;
        }

        vector<pair<int, int>> offers;

        for (auto &item : items) {
            int factor = item[0];
            int price = item[1];

            int freeCount = divisible[factor];

            if (freeCount > 0 && price <= 2LL * minPrice) {
                offers.push_back({price, freeCount});
            }
        }

        sort(offers.begin(), offers.end());

        long long remaining = budget;
        long long ans = 0;

        for (auto &offer : offers) {
            long long price = offer.first;
            long long cnt = offer.second;

            long long take = min(cnt, remaining / price);

            ans += 2 * take;
            remaining -= take * price;
        }

        ans += remaining / minPrice;

        return (int)ans;
    }
};
