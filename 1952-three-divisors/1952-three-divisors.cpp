class Solution {
public:
    bool isThree(int n) {
       int num=0;
       if(n==1) return false;
        for(int i=1;i*i<=n;i++)
        {
            if(i*i==n) 
            {
            num=i;}
        }

    if(num){for(int i=2;i*i<=num;i++)
                {
            if(num%i==0) return false;
        
                }
                return true;
                
                }
                

        else return false;
            }
    
        };

    