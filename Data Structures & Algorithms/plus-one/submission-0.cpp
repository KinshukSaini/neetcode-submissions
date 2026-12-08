class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int> res;
        reverse(digits.begin(), digits.end());
        bool carry = 0;
        int i = 0;
        int n = digits.size();
        while(i < n || carry){
            if(i == n){
                res.push_back(1);
                break;
            }
            int num = ((i == 0) + carry + digits[i]);
            carry = num / 10;
            res.push_back(num % 10);
            i++;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
