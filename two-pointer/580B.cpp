#include <iostream>
#include <unordered_map>

using namespace std;

int main() {
    int n,d;
    cin>>n>>d;
    unordered_map <int,int> friends;
    int long long array[n];
    for(int i{};i<n;i++){
        cin>>array[i];
        cin>>friends[array[i]];
    }
    sort(array,array+n);
    int long long friendship{},max_points{};
    int l{},r{};
    while(r<n){
        if((array[r]-array[l])<=d){
            friendship += friends[array[r]];
            r++;
        }
        else{
            max_points = max(max_points,friendship);
            while(!((array[r]-array[l])<=d)){
                friendship -= friends[array[l]];
                l++;
            }
        }
    }
    max_points = max(max_points,friendship);
    cout<<max_points;
    return 0;
}