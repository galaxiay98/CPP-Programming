#include <iostream>
#include <queue>
using namespace std;

// O(1) constant time complecity for all oprations
int main(){

    //FIFO - First In First Out
    queue<int> q;
    q.push(6);
    q.push(4);
    q.push(2);
    // 6 4 2

    //doesnt remove elements
    cout << q.front() << '\n';
    cout << q.back() << '\n';

    //doesnt display removed element 
    //cout << q.pop() << '\n';
    q.pop();

    //if u want to display element before removing it
    cout << q.front() << '\n';
    q.pop();

    cout << q.size() << '\n';

    cout << q.empty() << '\n';
    
    //For simple integer queues, push() and emplace() are practically interchangeable.
    q.emplace(8);

    //access ALL elements without removing them
    queue<int> temp = q;

    while (!temp.empty()){
        cout << temp.front() << ' ';
        temp.pop();
    }
    cout << '\n';
    cout << q.empty() << '\n';

//     how we process every element in a queue
// 1. !q.empty() means the queue is not empty.
// 2. q.front() reads the first element.
// 3. q.pop() removes that element.
// 4. The loop repeats until the queue is empty.

    while (!q.empty()){
        cout << q.front() << ' ';
        q.pop();
    }
    cout << '\n';
    cout << q.empty() << '\n';
    
    return 0;

}
