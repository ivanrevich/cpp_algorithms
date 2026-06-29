#include <vector>

using namespace std;

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> prev={1};
        for(int i=0; i<rowIndex; i++){
            vector<int> nov(prev.size()+1, 1);
            for(int i=1; i<prev.size(); i++){
                nov[i]=prev[i-1]+prev[i];
            }
            prev=nov;
        }
        return prev;
    }
};