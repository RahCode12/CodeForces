#include <iostream>
#include <math.h>
using namespace std;


bool Prime_Check(long long n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}



int main() {
    int t;
    cin>>t;
    while (t--)
    {
        int long long  n;
        cin>>n;
        double long k = sqrt(n);
        if (k-(int long long)(k) != 0.0 or k ==1){
            cout<<"NO"<<"\n";
            continue;
        }
        if (Prime_Check(k)){
            cout<<"YES"<<"\n";
        }
        else{
            cout<<"NO"<<"\n";
        }
    }
    
    return 0;
}