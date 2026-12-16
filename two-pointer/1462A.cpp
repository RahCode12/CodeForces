#include <iostream>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int array[n];
        for(int i{};i<n;i++){
            cin>>array[i];
        }
        int left = 0;
        int right = n-1;
        while(left<right){
                cout<<array[left++]<<" "<<array[right--]<<" ";
        }
        if(left == right){
            cout<<array[left];
        }
        cout<<endl;

    }
    return 0;
}