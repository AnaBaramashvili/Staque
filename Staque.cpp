#include "Staque.h"
using namespace std;

int Staque::Node::indexCounter = 0; //initialize the static counter

// Constructor: Initializes an empty Staque
Staque::Staque() {
	this->size = 0;
	this->head = nullptr;
	this->tail = nullptr;
}


// Copy Constructor: Creates a deep copy of the given Staque
Staque::Staque(const Staque& orig) {
	this->size = 0;
	this->head = nullptr;
	this->tail = nullptr;

	if (!orig.isEmpty()) {
		// Copy the head node from the original Staque, preserving its index
		head = new Node(orig.head->data);
		head->index = orig.head->index;
		tail = head;
		size = 1;

		Node* origPtr = orig.head->next;
		Node* lastPtr = head;

		// Copy the rest of the nodes
		while (origPtr != nullptr) {
			Node* newNode = new Node(origPtr->data);
			newNode->index = origPtr->index;
			lastPtr->next = newNode;
			newNode->prev = lastPtr;
			lastPtr = newNode;
			origPtr = origPtr->next;
			tail = newNode;
			size++;
		}
	
	}


}
// Destructor: Cleans up all nodes in the Staque
Staque::~Staque() {
	while (!isEmpty()){
		Node* temp = head;
		head = head->next;
		delete temp;

	}
	tail = nullptr;
	size = 0;
}

// Assignment Operator: Assigns one Staque to another, creating a deep copy
Staque Staque::operator=(const Staque& orig) {
	if (this != &orig) {  

		this->~Staque();

		size = 0;
		head = nullptr;
		tail = nullptr;

		if (!orig.isEmpty()) {
			head = new Node(orig.head->data);
			head->index = orig.head->index;
			tail = head;
			size = 1;

			Node* origPtr = orig.head->next;
			Node* lastPtr = head;

			while (origPtr != nullptr) {
				Node* newNode = new Node(origPtr->data);
				newNode->index = origPtr->index;
				lastPtr->next = newNode;
				newNode->prev = lastPtr;
				lastPtr = newNode;
				origPtr = origPtr->next;
				tail = newNode;
				size++;
			}
		}
	}
	return *this;  
}
// Checks if the Staque is empty
bool Staque::isEmpty() const {
	return (head == nullptr);
}

// Pushes an integer into the Staque; even numbers go to the front, odd to the back
void Staque::push(int data) {
	Node* newNode= new Node(data);

	if (isEmpty()){
		head = tail = newNode;

	}
	else {
		if (data % 2 == 0) {
			newNode->next = head;
			head->prev = newNode;
			head = newNode;
		}
		else {
			newNode->prev = tail;
			tail->next = newNode;
			tail = newNode;
		}
	}
	size++;
	
}

// Removes the last-added element based on its index
void Staque::remove() {
	if (isEmpty()) {
		cout << "The Staque is empty, cannot remove any elements." << endl;
		return;
	}
	
	Node* temp;
	if (size == 1) {
		temp = head = tail;
		head = tail = nullptr;
		delete temp;

	}
	else if (head->index > tail->index) {
		temp = head;
		head = head->next;

		if (head != nullptr) {
			head->prev = nullptr; 
		}
		else {
			tail = nullptr;
		}
		delete temp;
		
	}
   else {
		    temp = tail;
			tail = tail->prev;

			if (tail != nullptr) {
				tail->next = nullptr; 
			}
			else {
				head = nullptr; 
			}

			delete temp;
		    

		}
	size--;
	}


// Removes an even or odd element from the Staque based on the given type
void Staque::remove(const string& type) {
	if (isEmpty()) {
		cout << "The Staque is empty, cannot remove any elements." << endl;
	}

	Node* temp;
	if (size == 1) {
		temp = head;
		if ((type == "even" && head->data % 2 == 0) ||
			(type == "odd" && head->data % 2 != 0)) {
			head = tail = nullptr;
			delete temp; 
			size--;
		}
		else {
			cout << "The last element does not match the type to remove." << endl;
		}
		return; 
	}

	if (type == "even") {
		if (head->data % 2 == 0 && head->index > tail->index) {

			temp = head;
			head = head->next;

			if (head != nullptr) {
				head->prev = nullptr; 
			}
			else {
				tail = nullptr; 
			}

			delete temp;
			size--;

		}
		else {
			cout << "The last element added to the Staque is not even and cannot be deleted";
			return;
		}
	}
	else if (type == "odd") {
		if (tail->data % 2 != 0 && head->index < tail->index) {

			temp = tail;
			tail = tail->prev;

			if (tail != nullptr) {
				tail->next = nullptr;
			}
			else {
				head = nullptr;
			}

			delete temp;
			size--;
		}
		else {
			cout << "The last element added to the Staque is not odd and cannot be deleted" << endl;;
			return;
		}
	}
	else{ 
		cout << "No " << type << " number found to remove." << endl;
	}

}

// Removes a specified number of even or odd elements from the Staque
void Staque::remove(int num, const string& type) {
	if (isEmpty()) {
		cout << "The Staque is empty, cannot remove any elements." << endl;
		return;
	}

	while (num > 0 && !isEmpty()) {
		
		if (type == "even" && head->index > tail->index) {
			
			if (head->data % 2 == 0) {
				remove(); 
				num--; 
			}
			else {
				cout << "The last element is not even, cannot remove." << endl;
				break; 
			}
		}
		else if (type == "odd" && head->index < tail->index) {
			
			if (tail->data % 2 != 0) {
				remove(); 
				num--; 
			}
			else {
				cout << "The last element is not odd; cannot remove." << endl;
				break; 
			}
		}
		else {
			break; 
		}
	}

	
	if (num > 0) {
		cout << "Cannot remove any more elements of type " << type << endl;
	}
}




// Displays the current elements in the Staque
void Staque::display() const {
	Node* temp = head;
	while (temp != nullptr) {
		cout << temp->data << " ";
		temp = temp->next;
	}
	cout << endl;

}





