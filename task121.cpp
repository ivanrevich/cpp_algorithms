#include <vector>

using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = 10000000;
        int max = 0;
        int profit = 0;
        for(auto p:prices){
            if(p<min){
                min=p;
                max=0;
            }
            if(p>max){
                max=p;
                if(max-min>profit) profit=max-min;
            }
        }
        return profit;
    }
};