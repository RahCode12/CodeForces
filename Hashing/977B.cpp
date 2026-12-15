#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int n;
    cin>>n;
    map <string,int> two_gram;
    string hash_value;
    cin>>hash_value;
    for(int i{};i<n-1;i++){
        string dump;
        dump.push_back(hash_value[i]);
        dump.push_back(hash_value[i+1]);
        two_gram[dump]++;
    }
    string win = hash_value ;
    for(auto i:two_gram){
        if(two_gram[win]<i.second){
            win = i.first;
        }
    }
    cout<<win<<endl;

    
    return 0;
}