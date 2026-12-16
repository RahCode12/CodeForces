#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin>>n;
    int A[n];
    for(int _{};_<n;_++){
        cin>>A[_];
    }
    sort(A,A+n);

    int m;
    cin>>m;
    int B[m];
    for(int _{}; _<m;_++){
        cin>>B[_];
    }
    sort(B,B+m);

    int i{};
    int j{};
    int count{};
    while (i<n && j<m)
    {
        if(abs(A[i]-B[j])<=1){
            count++;
            i++;
            j++;
        }
        else if(A[i]>B[j]){
            j++;
        }
        else{
            i++;
        }

    }
    cout<<count;
    
    return 0;
}