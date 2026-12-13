#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin>>n;
    int array[n];
    for(int i{};i<n;i++){
        cin>>array[i];
    }

    int l{},r = n-1;
    int Sereja = 0;
    int Dima = 0;
    bool flag = true;

    while(l<=r){
        if(flag){
            if(array[l]>array[r]){
                Sereja += array[l++];
            }
            else{
                Sereja += array[r--];
            }
            flag = false;
        }
        else{
            if(array[l]>array[r]){
                Dima += array[l++];
            }
            else{
                Dima += array[r--];
            }
            flag = true;
        }

    }
    cout<<Sereja<<"\n"<<Dima<<endl;
    return 0;
}