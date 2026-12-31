#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;

    //stores values
    priority_queue<int, vector<int>, greater<int>> pq;
    //stores answer to be displayed
    vector<string> ans;

    string s;
    int a;

    for (int i = 0; i < n; i++){
        cin >> s;

        if (s == "insert"){
            cin >> a;
            pq.push(a);
            
            ans.push_back("insert " + to_string(a));
        }

        else if (s == "removeMin"){
            if (pq.empty()){
                pq.push(0);
                ans.push_back("insert 0");
            }

            pq.pop();
            ans.push_back("removeMin");
        }

        else if (s == "getMin"){
            cin >> a;

            while (!pq.empty() && pq.top() < a){
                pq.pop();
                ans.push_back("removeMin");
            }

            if (pq.empty() || pq.top() > a){
                pq.push(a);
                ans.push_back("insert " + to_string(a));
            }

            ans.push_back("getMin " + to_string(a));
        }

    }

    cout << ans.size() << '\n';

    for (string x : ans){
        cout << x << '\n';
    }

    return 0;

}