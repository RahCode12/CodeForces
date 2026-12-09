#include <iostream>
using namespace std;

int main() {
    int long n,m;
    cin>>n>>m;
    int long long task[m+1];
    task[0] = 1;
    int long long step = 0;
    for(int i=1;i<=m;i++){
        cin>>task[i];
    }


    for(int i{};i<m;i++){
        if(task[i]>task[i+1]){
            step += task[i+1]-task[i]+n;
        }
        else{
            step += task[i+1] -task[i];
        }
    }
    cout<<step;
    return 0;
}