#ifndef STAQUE
#define STAQUE

#include <iostream>
using namespace std;

class Staque {

public:
    
    class Node {
    public:
        int data;          // value stored in the node
        int index;         // unique index for each node
        Node* prev;        // pointer to the previous node
        Node* next;        // pointer to the next node
        static int indexCounter;  //static counter for index

        Node(int data) { 
            this->data = data;
            this->index = ++indexCounter;
            this->prev = nullptr;
            this->next = nullptr;
            
            
        }
    };

public:
    int size;         // number of elements in the Staque
    Node* head;      // pointer to the front of the Staque
    Node* tail;      // pointer to the back of the Staque

    Staque();                          // Default constructor
    Staque(const Staque& orig);       // Copy constructor
    ~Staque();                         // Destructor
    Staque operator=(const Staque& orig); // Assignment operator

    void push(int data);               // Pushes an integer into the Staque
    void remove();                     // Removes the last-added element based on its index
    void remove(const string& type);   // Removes the last even or odd element based on type
    void remove(int num, const string& type); // Removes specified count of even or odd elements
    void display() const;              // Displays the current elements in the Staque
    bool isEmpty() const;              // Checks if the Staque is empty

};

#endif
