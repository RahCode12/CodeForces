#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n{};
        cin>>n;
        int alice = 0;
        int bob =0;
        int left{},right = n-1;
        int candy{};
        int array[n];
        for(int i{};i<n;i++){
            cin>>array[i];
        }
        while(left<=right){
            if(alice<=bob){
                alice += array[left++];
            }
            else{
                bob += array[right--];
            }
            if(alice == bob){
                candy = max(left+n-1-right,candy);
                }
        }
        cout<<candy<<endl;
    }    
    return 0;
}