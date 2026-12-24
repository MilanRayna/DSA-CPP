class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum=0;
        bool isperfectsq=false;
        for(int i=1;i*i<=num;i++){
            if(num%i==0) (i*i==num)? sum+=i : sum+=(i+num/i);
            
        }
        sum-=num;
        return sum==num;
}};