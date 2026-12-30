#include <iostream>
#include <map>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        map<int, int> freq;
        int n,x;
        cin >> n;

        for (int i = 0; i < n; i++){
            cin >> x;
            freq[x]++;
        }
    
        int found = 0;
        for (auto [key, value] : freq){
            if (value >= 3){
                cout << key << ' ';
                found = 1;
                break;
            } 
        }
        if (!found){
            cout << -1;
        }

        cout << '\n';
    }

    return 0;
}

// while (t--) {
//     // code
// }


// Does the same thing as:
// while (t > 0) {
//     // code
//     t--;
// }