//------GREEDY APROACH **important-----------
#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n;
    cin >> n;
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 1; i <= n; i++){
        int x;
        cin >> x;
        pq.push(x);
    }

    int count = 0, value = 0;
    while (!pq.empty()) {
        int current = pq.top();
        pq.pop();

        if (value <= current){
            count++;
            value += current;
            //Only add the service time of people who are not disappointed. 
            //Disappointed people can be moved to the end of the queue.
        }
    }

    cout << count;

    return 0;

}