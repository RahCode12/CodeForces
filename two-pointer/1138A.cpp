#include <iostream>
using namespace std;
#include <algorithm>

int main() {
    int n;
    cin>>n;
    int array[n];
    for(int i{};i<n;i++){
        cin>>array[i];
    }
    int ones = 0;
    int two = 0;
    int ans = 0;
    int i{},j{};
    array[0]==1?j++:i++;
    while(ones<n && two<n){
        if(array[ones] == 1){
            ones++
            twos 
        }
    }
    cout<<ans;
    return 0;
}