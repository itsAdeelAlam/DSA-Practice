#include <iostream>
#include <vector>
using namespace std;

int buy_and_sell(const vector<int>& prices)    {
    int max_profit = 0, best_buy = prices[0];
    size_t size = prices.size();

    for (size_t i=0; i<size; i++)   {
        if (prices[i] > best_buy)   {
            max_profit = max(max_profit, (prices[i] - best_buy));
        }
        else {
            best_buy = prices[i];
        }
    }

    return max_profit;
}

int main()  {
    vector<int> prices = {7, 3, 2, 8, 3, 1, 10, 2};

    cout << buy_and_sell(prices) << endl;

    return 0;
}