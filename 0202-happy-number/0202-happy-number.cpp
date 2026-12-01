class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> checked;
        while( n!=1 && !checked.count(n)){
            checked.insert(n);
            int temp = n;
            int sum = 0;
            while (temp > 0) {
                int d = temp % 10;
                sum += d * d;
                temp /= 10;
            }
            n = sum;
        }
        return n==1;
    }
};