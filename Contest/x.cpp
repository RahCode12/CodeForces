#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int t;
    cin>>t;

    while (t--)
    {   unordered_map <char,int> key;
        int n;
        int count{};
        cin>>n;
        string s;
        cin>>s;
        for(int i;i<n;i++){
            if(s[i]==s[i+1]){
                if(key.find(s[i]) != key.end()){

                }
                else{
                    key[s[i]] = 1;
                    count++;
                }
                i++;
            }
        }
        cout<<count<<endl;
    }
    
    return 0;
}