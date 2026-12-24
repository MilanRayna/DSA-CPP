class Solution {
public:
    int smallestEvenMultiple(int n) {
        return (1LL* n/gcd(n,2))*2;
    }
};