#include <iostream>
#include <vector>
#include <map>

//to sort a vector, include
#include <algorithm>
using namespace std;

int main(){
    //An iterator is like a pointer that refers to an element inside a container.
    vector<int> v = {5, 2, 8, 1, 4};

    cout << *v.begin();
    cout << '\n';

    //all these modify original vector
    sort(v.begin(), v.end());
    for (int x : v){
        cout << x << ' ';
    } cout << '\n';

    sort(v.begin(), v.end(), greater<int>());
    for (int x : v){
        cout << x << ' ';
    } cout << '\n';

    reverse(v.begin(), v.end());
    for (int x : v){
        cout << x << ' ';
    } cout << '\n';

    //This is the std::count() algorithm from <algorithm>,
    //which is different from the count() member function of sets and maps.
    cout << count(v.begin(), v.end(), 2) << '\n';

    //std::find() algorithm - searching for an element
    auto it = find(v.begin(), v.end(), 10);

    if ( it != v.end()){
        cout << "Found";
    } else {
        cout << "Not Found";
    }
    cout << '\n';

    //returns an iterator
    // works only for sorted vector

    //lower_bound(..., 20)	First element ≥ 20
    //upper_bound(..., 20)	First element > 20

    vector<int> u = {10, 20, 30 , 40, 50};

    auto its = lower_bound(u.begin(), u.end(), 20);
    cout << *its << '\n';

    auto itz = upper_bound(u.begin(), u.end(), 20);
    cout << *itz << '\n';

    //Accessing map elements using iterators
    map<int, int> freq = {
        {2,3},
        {4,5},
        {6,1}
    };

    auto i = freq.begin();

    cout << i->first << ' ';
    cout << i->second << '\n';

    //i->first accesses the key.
    //i->second accesses the value.


    return 0;

}