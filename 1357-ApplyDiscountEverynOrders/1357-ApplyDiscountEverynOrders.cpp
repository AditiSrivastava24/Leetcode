// Last updated: 11/30/2026, 3:21:25 PM
1#include <unordered_map>
2#include <vector>
3
4using namespace std;
5
6class Cashier {
7private:
8    int n;
9    int discount;
10    int customerCount;
11    unordered_map<int, int> priceMap;
12
13public:
14    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
15        this->n = n;
16        this->discount = discount;
17        this->customerCount = 0;
18        
19        for (int i = 0; i < products.size(); ++i) {
20            priceMap[products[i]] = prices[i];
21        }
22    }
23    
24    double getBill(vector<int> product, vector<int> amount) {
25        customerCount++;
26        double totalBill = 0.0;
27        
28        for (int i = 0; i < product.size(); ++i) {
29            totalBill += priceMap[product[i]] * amount[i];
30        }
31        
32        if (customerCount % n == 0) {
33            totalBill = totalBill * (100.0 - discount) / 100.0;
34        }
35        
36        return totalBill;
37    }
38};
39