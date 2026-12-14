#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int n;
    cin>>n;
    map <string,int> goals;
    string hash_value;
    for(int i{};i<n;i++){
        cin>>hash_value;
        goals[hash_value]++;
    }
    string win = hash_value ;
    for(auto i:goals){
        if(goals[win]<i.second){
            win = i.first;
        }
    }
    cout<<win<<endl;

    
    return 0;
}