#include <iostream>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int temp = a;
        temp = temp>r || temp<l ?temp:r+1;
        for(int i = 1;i<k;i++){
            temp += d;
            if(temp>r || temp<l){
                continue;
            }
            else{
                temp = r+1;
            }
        }
        
        cout<<temp<<endl;
    }
    return 0;
}