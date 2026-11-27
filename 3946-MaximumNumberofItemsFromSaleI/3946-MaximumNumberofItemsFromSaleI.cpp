// Last updated: 11/27/2026, 11:12:55 AM
1#include <vector>
2#include <algorithm>
3#include <climits>
4
5using namespace std;
6
7class Solution {
8public:
9    int maximumSaleItems(vector<vector<int>>& items, int budget) {
10        vector<int> dp(budget + 1, 0);
11        int min_price = INT_MAX;
12
13        for (const auto& item : items) {
14            int factor_i = item[0];
15            int price_i = item[1];
16            min_price = min(min_price, price_i);
17
18            int total_gain = 0;
19            for (const auto& other : items) {
20                if (other[0] % factor_i == 0) {
21                    total_gain++;
22                }
23            }
24
25            for (int c = budget; c >= price_i; --c) {
26                dp[c] = max(dp[c], dp[c - price_i] + total_gain);
27            }
28        }
29
30        int max_items = 0;
31        for (int c = 0; c <= budget; ++c) {
32            max_items = max(max_items, dp[c] + (budget - c) / min_price);
33        }
34
35        return max_items;
36    }
37};
38