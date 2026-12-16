#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;
    while (t--) {
        int n,x;
        cin>>n>>x;
        int array[n];
        int max_array[n];
        int current = 0;

        for (int i=0;i<n;i++){
            cin >> array[i];
            current = max(current,array[i]);
            max_array[i] = current;
        }

        for (int i=0;i<n;i++) {
            int ans = 0;
            for (int j = 0; j <= i+1; j++) {
                int cost = 0;
                for (int k = 0; k < j; k++) {
                    cost += max_array[k];}
                cost += max(x, j == 0?0:max_array[j - 1]);
                for (int k = j; k <= i; k++) {
                    cost += max(x, max_array[k]);
                }
                ans = max(ans, cost);
            }
            cout<<ans<<" ";
        }

        cout<<endl;
    }
}