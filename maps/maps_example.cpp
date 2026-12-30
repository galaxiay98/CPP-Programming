#include <iostream>
#include <map>
using namespace std;

int main(){
    map<int, int> marks = {
        {101, 85},
        {102, 90},
        {103, 78}
    };

    cout << marks[101] << '\n';
    marks[101] = 95;

    //This creates key 103 with value 0
    cout << marks[103] << '\n';

    //freq[x]++ – Frequency counting
    //usefulness of maps
    int arr[] = {2, 4, 2, 6, 4, 2};
    map<int, int> freq;

    for (int x : arr){
        freq[x]++;               //freq[2] craetes a key with value 0
    }

    //printing map using structure bindings
    for (auto [key, value] : freq){
        cout << key << ' ' << value << '\n';
    }

    map<int, int> f = {{2,3}, {4,2}, {6,1}};
    cout << f.size();
    cout << '\n';

    //return 1 if value exists
    cout << f.count(5) << '\n';

    cout << f.at(6) << '\n';

    //does not overwrite existing key
    f.insert({4,5});
    f.insert({2,7});
    f.insert({5,7});

    for (auto [a , b] : f){
        cout << a << ' ' << b << '\n';
    }

    //overwrites
    f[2] = 9;
    for (auto [a , b] : f){
        cout << a << ' ' << b << '\n';
    }

    if (f.find(2) != f.end()){
        cout << "Found";
    } else {
        cout << "Not Found";
    } cout << '\n';

    f.erase(2);
    for (auto [a , b] : f){
        cout << a << ' ' << b << '\n';
    }

    cout << f.empty() << '\n';

    return 0;

}