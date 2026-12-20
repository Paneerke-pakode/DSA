// from previous : ans=(ans*10)+digit;
class Solution {
public:
    int myAtoi(string s) {
        long long ans = 0;
        int size = s.size();
        int sign = 1;
        int j=0;

        while(j<size && s[j]==' '){
            j++;
        }

        if (j<size && (s[j] == '+' || s[j] == '-')){
            if (s[j] == '-') {
                sign = -1;
            }
            j++;
        }
        while(j < size && s[j] >= '0' && s[j] <= '9'){
            int digit = s[j] - '0';
            if (ans > (INT_MAX - digit) / 10) {
                return sign == 1 ? INT_MAX : INT_MIN;
            }
            ans = (ans * 10) + digit;
            j++;
        }
        ans = ans * sign;
        /*if(ans>INT_MAX) return INT_MAX;
        if(ans<INT_MIN) return INT_MIN;
        */return ans;
    }
};
