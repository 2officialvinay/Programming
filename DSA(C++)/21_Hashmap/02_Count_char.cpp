#include<iostream>
#include<unordered_map>
#include<map>
using namespace std;

int main(){
    string s = "thiruvananthapuram";
    unordered_map<char, int> freq;
    map<char, int> freq1;

    for(int i = 0; i < s.size(); i++){
        freq[s[i]]++;
        freq1[s[i]]++;
    }

    cout << "Unorederd Map:" << endl;
    for(auto i:freq){
        cout << i.first << " => " << i.second << endl;
    }
    cout << endl;

    cout << "Orederd Map:" << endl;
    for(auto i:freq1){
        cout << i.first << " => " << i.second << endl;
    }

    return 0;
}