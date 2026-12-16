#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string strip;
        cin>>strip;
        int l{};
        int r = k;
        int sum{};
        for(int i{};i<k;i++){
            if(strip[i] == 'W'){
                sum += 1;
            }
        }
        int max_ = sum;

        for(r=k;r<n;r++){
            if(strip[r] == 'W'){
                sum += 1;
            }
            if(strip[l] == 'W'){
                sum -= 1;
            }
            l++;
            max_ = min(max_,sum);

        } 
        cout<<max_<<endl;


    }
    return 0;
}