#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t--){
        vector<int> v;

        int n;
        cin >> n;

        for (int i = 0; i < n; i++){
            int x;
            cin >> x;
            v.push_back(x);
        }

        for (int i = 0; i < n; i++){
            int c = count(v.begin(), v.end(), v[i]);
            if (c == 1){
                cout << i + 1 << '\n';
                break;
            }
        }      
    }

    return 0;
}