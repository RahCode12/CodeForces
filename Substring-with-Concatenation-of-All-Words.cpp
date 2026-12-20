#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <cmath>
#include <numeric>

using namespace std;

template <typename T>
void print(const vector<T>& v) {
    for (const T& x : v) cout << x << " ";
    cout << "\n";
}

template <typename T>
void print2D(const vector<vector<T>>& g) {
    for (const auto& row : g) print(row);
}

class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int n = words.size();
        int word_length = words[0].size();
        unordered_map <string,int> words_list;
        for(auto i :words){
            words_list[i]++;
        }
        int l{};
        int r{};
        int count{};
        string temp = "";
        for(r=0;r<s.length();r++){
            temp += s[r];
            cout<<temp<<endl;
            cout<<count<<endl;
            cout<<r<<endl;
            if((r+1)%word_length==0 ){
                if(words_list.find(temp) != words_list.end()){
                    words_list[temp]--;
                    cout<<words_list[temp]<<endl;
                    if(words_list[temp] == 0){
                        cout<<"----------------"<<endl;
                        int i = words_list.erase(temp);
                        cout<<i<<endl;
                    }
                    cout<<words_list.size()<<endl;
                    if(words_list.size()==0){
                        count++;
                                for(auto i :words){
            words_list[i]++;
        }
                    }
                }
                temp = "";
            }
        }

        
    }
};

int main() {
    Solution sol;
    vector<string> words = {"foo", "bar","the"};
    vector <int> Answer = sol.findSubstring("barfoofoobarthefoobarman",words);
    for (int i{};i<Answer.size();i++){
        cout<<Answer[i]<<endl;
    }
    return 0;
}