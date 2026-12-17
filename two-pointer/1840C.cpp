
#include <iostream>
#include <math.h>
using namespace std;

long long combinations(int n, int r) {
  if (r < 0 || r > n) {
 return 0;
 }
 if (r == 0 || r == n) {
 return 1;
 }
 if (r > n / 2) {
  r = n - r;
 }
 long long result = 1;
 for (int i = 1; i <= r; ++i) {
 result = result * (n - i + 1) / i;
 }
 return result;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k,q;
        cin>>n>>k>>q;
        int array[n];
        for(int i{};i<n;i++){
            cin>>array[i];
        }
        int count{};
        int left =0;
        int right =0;

        while(right<n){
            cout<<array[right]<<" ";
            if(array[right]<=q){
                right++;
            }
            else{
                if(right-left+1>=k){
                    count += combinations(right-left+1,k);
                }
                left = right;
                right++;
                cout<<endl;
            }
            
        }
                        if(right-left+1>=k){
                    count += combinations(right-left+1,k);
                }
        cout<<count<<endl;
    }
    return 0;
}