#include <iostream>
#include <cstdio>
#include <unordered_map>
using namespace std;

int main() {
    int n,k;
    scanf("%d %d",&n,&k);
    unordered_map <int,int> distinct;
    int array[n];
    for(int i{};i<n;i++){
        scanf("%d",&array[i]);
    }

    int l{},r{};
    int length = 0;
    int cap[2]{};
    cap[0] = 1;
    cap[1] = k;
    for(r = 0;r<n;r++){
        distinct[array[r]]++;
        while(distinct.size()>k){
            distinct[array[l]]--;
            if(distinct[array[l]]==0){
            auto it = distinct.find(array[l]);
            distinct.erase(it);
            }
            l++;
            
        }
      if(length<r-l){
        length = r-l;
        cap[1] = r+1;
        cap[0] = l+1;
    }
    }
    printf("%d %d",cap[0],cap[1]);
    return 0;
}