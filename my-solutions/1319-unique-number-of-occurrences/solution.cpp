/*
Input: arr = [1,2,2,1,1,3]
Output: true
Explanation: The value 1 has 3 occurrences, 2 has 2 and 3 has 1. No two values have the same number of occurrences.
*/

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> freq;
        for(int x : arr) freq[x]++;

        unordered_set<int> seen;
        for (auto& [val, count] : freq) {
            if (seen.count(count)) return false;
            seen.insert(count);
        }
        return true;
    }
};
