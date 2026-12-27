#include <iostream>
#include <vector>
#include <algorithm>
class Solution {
public:
    int maxProfit(vector<int>& prices) {
  int buyprice=prices[0];
  int profit=0;
  for(int i=1;i<prices.size();i++){
    if(buyprice>prices[i])
    buyprice=prices[i];
    else

    {
        int current_profit=prices[i]-buyprice;
        profit=max(current_profit,profit);

    }
  }
  return profit;
    }
};