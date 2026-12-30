#include <iostream>
#include <set>
#include <string>
using namespace std;

int main(){
    string s;
    cin >> s;

    set<char> distinct;
    for (char x : s){
        distinct.insert(x);
    }

    int n;
    n = distinct.size();

    if (n % 2 == 0){
        cout << "CHAT WITH HER!";
    } else {
        cout << "IGNORE HIM!";
    }

    return 0;
}
