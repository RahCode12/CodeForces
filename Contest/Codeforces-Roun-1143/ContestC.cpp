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
        int count{};
        bool flag = true;
        for(int i{};i<n;i++){
            if(i>0 && abs(array[i]-array[i-1])>1){
                flag = false;
            }
            if(!(i<n-1 && array[i+1] == array[i]-1) && !(i>0 && array[i-1] == array[i]-1) ){
                count++;
            }
        }
        flag?cout<<count<<endl:cout<<-1<<endl;;
    }   
    return 0;
}