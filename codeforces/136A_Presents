// There are n friends. Each friend gives one gift to another friend.

// You are given an array where p[i] tells you who friend i gave a gift to.

// Your task is to find who gave a gift to each friend and print those friend numbers in order.

//Input: 4
//         2 3 4 1
// Output: 4 1 2 3

#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main(){
    map<int, int> m;
    int n;
    cin >> n;
    int x, y;
    vector<int> v;

    for (int i = 0; i < n; i++){
        cin >> x;
        m.insert({x, i+1});
    }

    for (int i = 0; i < n; i++){
        y = m.at(i+1);
        v.push_back(y);
    }

    for (int z : v){
        cout << z << ' ';
    }

    return 0;
}

//--------SOL - ONLY USING VECTORS----------
// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     int n;
//     cin >> n;

//     vector<int> v(n + 1); //since we have friends numbered from 1 to n instead of  0 to n
//     for (int i = 1; i <= n; i++){
//         int x;
//         cin >> x;
//         v[x] = i;
//     }

//     for (int i = 1; i <= n; i++){
//         cout << v[i] << ' ';
//     }

//     return 0;
// }


//---------WRONG CODE------------
//NOT REVERSING
// #include <iostream>
// #include <vector>
// #include <algorithm>

// using namespace std;

// int main(){
//     int n, x;
//     cin >> n;
//     vector<int> v;

//     for (int i = 0; i < n; i++){
//         v.insert(v.begin() + i, x);
//         cin >> v[i];
//     }

//     reverse(v.begin(), v.end());
//     for (int a : v){
//         cout << a << ' ';
//     }

//     return 0;
    
// }

