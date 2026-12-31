#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(){
    string s1, s2, s3;
    cin >> s1;
    cin >> s2;
    cin >> s3;

    string s = s1 + s2;
    map<char, int> org;
    map<char, int> mix;

    for (auto x : s){
        org[x]++;
    }

    for (auto y : s3){
        mix[y]++;
    }
    
    if (org == mix){
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}