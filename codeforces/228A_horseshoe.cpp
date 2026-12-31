#include <iostream>
#include <set>
using namespace std;

int main(){

    set<int> colors;
    int x; 

    for (int i = 0; i < 4; i++){
        cin >> x;
        colors.insert(x);
    }

    cout << 4 - colors.size();

    return 0;

}


//---------WRONG CODE------------
// #include <iostream>
// #include <map>
// using namespace std;

// int main(){
//     int x;
//     map<int, int> freq; 
//     for (int i = 0; i < 4; i++){
//         cin >> x;
//         freq[x]++;
//     }

//     int n; //n: distinct horse shoe 
//     n = freq.size();
    
//     //min required horseshoe = 4 - size of freq (distinct horse shoe) 
//     int min;
//     min = 4 - n;
//     cout << min; 

//     return 0;
// }

