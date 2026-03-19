// both Task 1 and Task 2 in the same file
#include "ArrayBasedSet.h"
#include "LinkedBasedSet.h"

#include <iostream>
using namespace std;

int main()
{
    // needed operations for Task 1
    IntSet* set1 = new ArrayBasedSet();
    set1->add(33);
    set1->add(23);
    set1->add(14);
    set1->add(1);
    set1->add(2);
    set1->add(23);
    set1->add(18);
    set1->add(33);
    set1->add(33);
    set1->add(33);
    cout << "Set 1: " << set1->toString() << endl;
    if (set1->contains(44))
        cout << "Set 1 contains 44\n";
    else
        cout << "Set 1 doesn't contain 44\n";
    set1->remove(23);
    cout << "Set 1: " << set1->toString() << endl;

    // needed operations for Task 2
    IntSet* set2 = new LinkedBasedSet();
    set2->add(33);
    set2->add(23);
    set2->add(14);
    set2->add(1);
    set2->add(2);
    set2->add(23);
    set2->add(18);
    set2->add(33);
    set2->add(33);
    set2->add(33);
    cout << "Set 2: " << set2->toString() << endl;
    if (set2->contains(44))
        cout << "Set 2 contains 44\n";
    else
        cout << "Set 2 doesn't contain 44\n";
    set2->remove(23);
    cout << "Set 2: " << set2->toString() << endl;

    delete set1;
    delete set2;
    return 0;
}