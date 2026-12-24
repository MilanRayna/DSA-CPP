class Solution {
public:
    int kthFactor(int n, int k) {
        vector<int> factors;
        for(long long i=1;i*i<=n;i++){
            if(n%i==0) {
                factors.push_back(i);
                if(i*i!=n){
                   factors.push_back(n/i);
                }
            }
        }
        sort(factors.begin(),factors.end());
        return (k>factors.size())? -1 : factors[k-1];
    }
};