#include <iostream>
#include <unordered_map>
#include <ctype.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    unordered_map <char,int> keys;
    string pharse;
    cin>>pharse;
    int buy_key{};
    for(int i{};i<(n-1)*2;i++){
        keys[pharse[i]]++;
        i++;
        if(keys.find(tolower(pharse[i])) != keys.end()){
            keys[tolower(pharse[i])]--;
            if(keys[tolower(pharse[i])]<0){
                keys[tolower(pharse[i])]++;
                buy_key++;
            }
        }
        else{
            buy_key++;
        }
    }
    cout<<buy_key;
    return 0;
}