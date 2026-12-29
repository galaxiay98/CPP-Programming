#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {6, 2, 6, 4};

    cout << v[1] << '\n';

    for (int x : v){
        cout << x << ' ';
    }
    cout << '\n';

    cout << v.size() << '\n';
    cout << v.front() << '\n';
    cout << v.back() << '\n';
    cout << v.empty() << '\n';

    v.push_back(8);
    v.push_back(10);

    for (int x : v){
        cout << x << ' ';
    }
    cout << '\n';

    v.pop_back();
    v.pop_back();

    for (int x : v){
        cout << x << ' ';
    }
    cout << '\n';

    vector<int> w(5,1);

    for (int x : w){
        cout << x << ' ';
    }
    cout << '\n';

    vector<int> u(5);

    for (int x : u){
        cout << x << ' ';
    }
    cout << '\n';

    vector<int> numbers = {5, 10, 15, 20};

    cout << numbers.at(0) << '\n'; //checks index validity first
    cout << numbers[2] << '\n';
    cout << numbers.size() << '\n';

    vector<int> z = {10, 20, 30, 40, 50};
    z.insert(z.begin() + 1, 15);

    for (int x : z){
        cout << x << ' ';
    }
    cout << '\n';

    z.erase(z.begin() + 1);

    for (int x : z){
        cout << x << ' ';
    }
    cout << '\n';

    //unlike pop_back erase() can remove multiple elements
     z.erase(z.begin() + 1, z.begin() + 3);

    for (int x : z){
        cout << x << ' ';
    }
    cout << '\n';

    //z.insert(1, 20); doesnt work
    z.insert(z.begin()+1, 20);
    z.insert(z.begin()+2, 30);

    z.resize(7);
    for (int x : z){
        cout << x << ' ';
    }
    cout << '\n';

    z.resize(3);
    for (int x : z){
        cout << x << ' ';
    }
    cout << '\n';

    z.resize(5, 100);
    for (int x : z){
        cout << x << ' ';
    }
    cout << '\n';

    vector<int> a = {3, 6, 9, 12};
    // it is reverse iterator
    for (auto it = a.rbegin(); it != a.rend(); it++){
        cout << *it << ' ';
    }
    cout << '\n';

    return 0;
}