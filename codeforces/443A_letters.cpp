#include <iostream>
#include <set>
#include <string>
using namespace std;

int main(){
    string str;
    getline(cin, str);

    //cin >> str reads only until the first whitespace.

    set<char> s;

    for (auto x : str){
        if (x >= 'a' && x <= 'z'){
            s.insert(x);
        }
    }

    cout << s.size();

    return 0;
}