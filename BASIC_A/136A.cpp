#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    int n{};
    cin>>n;
    int hash;
    int  *L = (int*)calloc(n,sizeof(int));
    for(int i{};i<n;i++){
        cin>>hash;
        L[hash-1] = i+1;
    }

    for(int i{};i<n;i++){
        cout<<L[i]<<" ";
    }

    return 0;
}   