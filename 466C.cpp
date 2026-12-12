#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int long long  array[n];
    int long long prefix[n+1];
    prefix[0] =0;
    for(int i{};i<n;i++){
        cin>>array[i];
        prefix[i+1] = array[i]+prefix[i];
    }
    int long long mid,mid_true{};
    mid = prefix[n]/3;
    int long long sec_mid,ans{};
    sec_mid = 2*prefix[n]/3;

    for(int i =1;i<n;i++){
        if(prefix[i]==sec_mid){
            ans += mid_true;
        }
        if(prefix[i]==mid){
            mid_true+= 1;
        }
    }
    // cout<<mid_true<<"\n"<<sec_mid_true<<"\n"<<mid<<"\n"<<sec_mid<<"\n";
    cout<<ans<<endl;
    return 0;
}