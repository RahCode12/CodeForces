#include <iostream>
using namespace std;

int main() {
    int n;
    int hash;
    int flag = 0;
    cin>>n;
    cin>>hash;
    for(int i =2 ;i<=n;i++){
        int temp;
        cin>>temp;
        if((temp-hash)%2!=0){
            if (flag+1 == i){
                cout<<i-1;
                return 0;
            }
            if(i != n){
                flag = i;
            }
            else{
                cout<<i;
                return 0;
            }
            
        }
         if (flag+1 == i){
                cout<<i-2;
                return 0;
            }
        hash = temp;
    }
    
}