// The multiset stucture allow to store elements automatically sorted (multiple elements)
// It is good to always have the minimum or the maximum value of a set (with repetition)

#include <bits/stdc++.h>

using namespace std;

int main() {

    // Declare
    set<int> s;

    // Insert
    s.insert(5);
    s.insert(5);
    s.insert(5);
    s.insert(10);
    s.insert(20);
    s.insert(30);

    // Find the ocurrency
    s.find(5);

    // Remove one ocurrency
    s.erase(s.find(5));

    // Remove all ocurrency
    s.erase(5);

    // First and Last
    *s.begin();
    *s.rbegin();

    // Bounds

    s.lower_bound(20);
    s.upper_bound(20);


    return 0;
}