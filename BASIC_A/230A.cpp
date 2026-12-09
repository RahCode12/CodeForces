#include <iostream>
#include <map>
using namespace std;

int main() {
    int s,n;
    cin>>s;
    cin>>n;
    map <int,int> X;
    
    for (int i{};i<n;i++){
        int x,y;
        cin>>x>>y;
        if(X.find(x) != X.end()){
            X[x] += y;
            continue;
        }
        X[x] = y;
    } 
    for(auto& [key,value]:X){
        if(s>key){
            s+= value;
        }
        else{
            cout<<"NO";
            return 0;
        }
    }
    cout<<"YES";
    return 0;
}