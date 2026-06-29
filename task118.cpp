#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        if(numRows==1) return {{1}};
        if(numRows==2) return {{1}, {1, 1}};
        vector<vector<int>> triag = {{1},{1,1}};
        for(int i=2; i<numRows; i++){
            vector<int> newRow;
            newRow.push_back(1);
            for(int x=1; x<triag[i-1].size(); x++){
                newRow.push_back(triag[i-1][x-1]+triag[i-1][x]);
            }
            newRow.push_back(1);
            triag.push_back(newRow);
        }
        return triag;
    }
};

class Solution2 {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> triag;
        triag.reserve(numRows);

        for (int i = 0; i < numRows; ++i) {
            triag.emplace_back(i + 1, 1);
            auto &row = triag.back();

            if (i > 0) {
                const auto &prev = triag[i - 1];
                for (int j = 1; j < i; ++j) {
                    row[j] = prev[j - 1] + prev[j];
                }
            }
        }
        return triag;
    }
};