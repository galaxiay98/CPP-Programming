#include <iostream>
#include <queue>
using namespace std;

int main(){

    //a priority_queue<int> is a max-heap by default, 
    //meaning the largest value comes first
    priority_queue<int> pq;
    pq.push(2);
    pq.push(6);
    pq.push(9);
    pq.push(4); 
    //Although we inserted 6 first, the largest value, 9, gets priority.

    //priority order
    // top 9 6 4 2

    cout << pq.top() << '\n';

    //remove largest element
    pq.pop();

    //emplace() and push() interchangeable 
    pq.emplace(10);
    pq.emplace(3);

    cout << pq.size() << ' ';
    cout << pq.empty() << ' ';
    cout << '\n';
    
    priority_queue<int> temp = pq;

    while (!temp.empty()) {
        cout << temp.top() << ' ';
        temp.pop();
    } cout << '\n';

    //Min-heap – smallest element first
    priority_queue<int, vector<int>, greater<int>> p;
    p.push(6);
    p.push(2);
    p.push(9);
    p.push(4);

    cout << p.top() << '\n';
    //priority_queue<int, vector<int>, greater<int>> tem = p;
    auto tem = p;

    while (!tem.empty()) {
        cout << tem.top() << ' ';
        tem.pop();
    } cout << '\n';

    return 0;

}