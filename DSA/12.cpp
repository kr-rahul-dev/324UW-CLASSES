 // buy and sell stock price
 #include<iostream>
using namespace std;

int main() {
    int n;
    cout << "enter the days: ";
    cin >> n;

    int prices[n];

    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    // logic
    int maxProfit = 0;
    int maxPrice = 0;
    int minPrice = prices[0];

    for (int i = 1; i < n; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        }
    }
    cout << "The minimum price is on " << minPrice << endl;

    for (int i = minPrice; i < n; i++) {
        if (prices[i] > maxPrice) {
            maxPrice = prices[i];
        }
    }
    cout << "The maximum price is on " << maxPrice << endl;
    maxProfit = maxPrice - minPrice;
    cout << "The max profit will be " << maxProfit << endl;

    return 0;
}
