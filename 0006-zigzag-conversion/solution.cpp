#include <vector>
#include <string>
class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || numRows >= s.size()) return s;
        vector<char> v(s.begin(), s.end());
        vector<char> u;

        int cycle = 2*(numRows-1);
        for(int row = 0; row < numRows; row++){
            int i = row;
            bool flag = false;
            while(i<v.size()){
                u.push_back(v[i]);
                int down = 2*(numRows - 1 - row);
                int up = 2*row;
                int jump;
                if(row == 0 || row == numRows - 1){
                    jump = cycle;
                } else {
                    jump = flag ? up : down;
                    flag = !flag;
                }
                i += jump;
            }
        }
        return string(u.begin(), u.end());
    }
};
