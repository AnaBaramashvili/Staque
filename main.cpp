#include <iostream>
using namespace std;

#include "Staque.h"

int main() {

    Staque list1;
    list1.push(24);
    list1.push(6);
    list1.push(41);
    list1.push(7);
    list1.push(82);
    list1.push(9);
    list1.push(11);
    list1.push(16);

    cout << "Staque after pushing elements: ";
    list1.display();

    cout << "Staque after removing the last-added element: ";
    list1.remove();
    list1.display();

    cout << "Staque after removing 2 even elements: ";
    list1.remove(2, "even");
    list1.display();

    cout << "Staque after removing 2 odd element: ";
    list1.remove(2, "odd");
    list1.display();

    cout << "Staque after removing an odd element: ";
    list1.remove("odd");
    list1.display();

    cout << "Staque after removing an even element: ";
    list1.remove("even");
    list1.display();

    cout << "Attempting to remove a non-existent type (zero): ";
    list1.remove("zero");

    cout << "Staque copy (list2) after copying list1: ";
    Staque list2 = list1;
    list2.display();

    cout << "Staque2 after pushing elements: ";
    list2.push(25);
    list2.push(60);
    list2.display();

    cout << "Final state of Staque1: ";
    list1.display();

    return 0;
}
