//-----------SOLUTION - O(N)----------------
#include <iostream>
#include <vector>
using namespace std;

int main(){
    int s = 0, r = 0;
    int n;

    cin >> n;
     vector<int> v(n);

    for (int i = 0; i < n; i++){
        cin >> v[i];
    }

    int left = 0, right = n-1;
    int turn = 0;

    while (left <= right){

        if (v[left] > v[right]){
            if (turn == 0){
                s += v[left];
            } else {
                r += v[left];
            }
            left++;
        }

        else {
            if(turn == 0){
                s += v[right];
            } else {
                r += v[right];
            }
            right--;
        }

        turn = 1 - turn;
    }

    cout << s << ' ' << r;
    
    return 0;
}


//-----------SOLUTION - O(N^2)----------------
// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     int s = 0, r = 0;
//     vector<int> v;

//     int n;
//     cin >> n;

//     for (int i = 0; i < n; i++){
//         int x;
//         cin >> x;
//         v.push_back(x);
//     }

//     while (!v.empty()){
//         auto a = v.front();
//         auto b = v.back();

//         if (a > b){
//             v.erase(v.begin());
//             s = s + a;
//         } else {
//             v.pop_back();
//             s = s + b;
//         }

//         if (!v.empty()){
//             auto c = v.front();
//             auto d = v.back();

//             if (c > d){
//                 v.erase(v.begin());
//                 r = r + c;
//             } else {
//                 v.pop_back();
//                 r = r + d;
//             } 
//         }
    
//     }

//     cout << s << ' ' << r;
//     return 0;
// }
