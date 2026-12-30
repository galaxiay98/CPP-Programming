#include <iostream>
#include <set>
using namespace std;

// set - no indexing - no dulplicates - sorted ascending

int main(){
    set<int> s = {6, 2, 6, 4};
    
    for (int x : s){
        cout << x << ' ';
    }
    cout << '\n';

    s.insert(5);
    s.insert(6);

    cout << s.size();
    cout << '\n';

    //count() – Checking whether an element exists
    //since in sets no duplciates
    //output as 1 or 0
    cout << s.count(5) << '\n';
    cout << s.count(8) << '\n';

    //end() represents the position after the last element.
    //find(4) searches for the value 4 and returns an iterator.

    if (s.find(4) != s.end()){
        cout << "Found";
    } else {
        cout << "Not Found";
    }
    cout << '\n';

    for (int x : s){
        cout << x << ' ';
    }
    cout << '\n';

    s.erase(6);
    for (int x : s){
        cout << x << ' ';
    }
    cout << '\n';

    cout << s.empty();
    cout << '\n';

    //smallest value
    cout << *s.begin();
    cout << '\n';

// insert(x)	Add an element
// size()	Number of elements
// count(x)	Check whether an element exists
// find(x)	Search for an element
// erase(x)	Remove an element
// empty()	Check whether the set is empty
// clear()	Remove all elements
// begin()	Iterator to smallest element

    return 0;
}