class Solution {
public:
    bool isPalindrome(int x) {
        if(x>INT_MAX) return false;
        if(x<INT_MIN) return false;
        if(x<0) return false;

        vector<int> v;
        int z = x;
        while(z>0){
            v.push_back(z%10);
            z=z/10;
        }

        vector<int> u = v;
        reverse(u.begin(), u.end());
        
        return v==u;
    }
};
