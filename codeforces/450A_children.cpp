#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main(){
    int n, m;
    cin >> n;
    cin >> m;

    //queue stores child number
    //vector stores candy requirement

    vector<int> v(n + 1);
    queue<int> q;
    for (int i = 1; i <= n; i++){
        cin >> v[i];
        q.push(i);
    }

    while (q.size() > 1){
        int child = q.front();
        v[child] -= m;
        if (v[child] <= 0){
            q.pop();
        } else {
            q.push(q.front());
            q.pop();
        }
    }

    cout << q.front();
    return 0;
}