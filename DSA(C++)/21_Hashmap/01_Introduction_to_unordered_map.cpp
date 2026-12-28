#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string, int> m;

    // Insertion...
    pair<string, int> p = make_pair("One", 1);
    m.insert(p);

    pair<string, int> p1("Two", 2);
    m.insert(p1);

    m["Three"] = 3;

    // Accessing...
    cout << m.at("One") << endl;
    cout << m["Two"] << endl;
    cout << m["Four"] << endl; // This type of access will create a entry of Four mapped with value 1.
    cout << endl;

    // Search...
    cout << m.count("One") << endl;
    cout << m.count("Five") << endl;
    if(m.find("Two") != m.end())
        cout << "Found" << endl;
    else
        cout << "Not found" << endl;
    cout << endl;
    
    // Size...
    cout << m.size() << endl;    
    cout << endl;

    // Iteration...
    for(auto i:m){
        cout << i.first << " => " << i.second << endl;
    }

    return 0;
}