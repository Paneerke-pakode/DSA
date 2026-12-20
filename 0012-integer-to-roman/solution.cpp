class Solution {
public:
    string intToRoman(int num) {
        if (num<1 || num>3999) return "";
        vector<int> nums;
        
        char tens[] = {'I', 'X', 'C', 'M'};
        char fives[] = {'V', 'L', 'D'};
        vector<char> op;
        
        while(num>0){
            int digit = num%10;
            nums.push_back(digit);
            num/=10;
        }

        int j = 0;
        while(j<nums.size()){
            if(nums[j] == 4){
                //for 4s
                op.push_back(fives[j]);
                op.push_back(tens[j]);
                
            } else if (nums[j] == 9){
                //for 9s
                op.push_back(tens[j+1]);
                op.push_back(tens[j]);
                
            } else {
                //for others
                int c = nums[j];
                if(c<4){
                    for(int k=0; k<c; k++){
                        op.push_back(tens[j]);
                    }
                } else if (c<9 && c > 5){
                    for(int k=0; k<(c-5); k++){
                        op.push_back(tens[j]);
                    }
                    op.push_back(fives[j]);
                } else if(c == 5){
                    op.push_back(fives[j]);
                }
            }
            j++;
        }
        // here we return the vector op as a string
        reverse(op.begin(), op.end());
        return string(op.begin(), op.end());
    }
};
