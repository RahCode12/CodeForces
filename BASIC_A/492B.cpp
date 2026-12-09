#include <iostream>
#include <vector>
#include <iomanip>
#include <algorithm>
using namespace std;

int main() {
    int n,l;
    cin>>n>>l;
    vector <int> input;
    bool flag_begin = false;
    bool flag_end = false;
    for(int i{};i<n;i++){
        int hash;
        cin>>hash;
        if(hash == 0){
            flag_begin = true;
        }
        if(hash == l){
            flag_end = true;
        }
        input.push_back(hash);
    }
    if(!flag_begin){
        input.push_back(0);
    }
    if(!flag_end){
        input.push_back(l);
    }
    sort(input.begin(),input.end());

    double long temp = 0;
    double long out = 0;
    for(int i{};i<input.size()-1;i++){
            temp = (double long)(input[i+1]-input[i])/2;
            if ((input[i] == 0 and !flag_begin) or  (input[i+1] == l and !flag_end)){
                temp = temp*2;
            }
            if (temp > out){
                out = temp;
            }

    }
    cout<<fixed<<setprecision(10)<<out<<"\n";
    return 0;
}