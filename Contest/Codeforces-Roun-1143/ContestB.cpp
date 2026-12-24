#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
    int n,m;
    cin>>n>>m;
    bool flag = true;

    vector<string>v(n);
    for(auto &s:v)cin>>s;

    sort(v.begin(),v.end());

    for(int i=1;i<n;i++){
        for(int j= 0;j<m;j++){
            if (v[i][j]=='#' && v[i-1][j]=='.') {
                flag = false;
                break;
            }
        }
    }
    if(flag){
    cout<<"YES"<<endl;
}
else{
    cout<<"NO"<<endl;
}}
}