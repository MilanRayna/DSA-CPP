#include <iostream>
using namespace std;
#define int long long 
signed main() {
    // Write C++ code here
int a,b,c;
    cin>>a>>b>>c;
    int x = a/c;
    int y = b/c;
    int r1 = (a%c)? 1 : 0;
    int r2 = (b%c)? 1: 0;
    cout<<(x+r1)*(y+r2);
    
}