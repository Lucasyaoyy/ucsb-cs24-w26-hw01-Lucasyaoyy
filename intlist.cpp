// intlist.cpp
// Implements class IntList
// YOUR NAME(S), AND DATE
// Lucas Yao 06/06/2024

#include "intlist.h"

#include <iostream>
using std::cout;

// copy constructor
IntList::IntList(const IntList& source) {
    head = nullptr;
    tail = nullptr;

    Node* curr = source.head;
    while (curr)
    {
        this->push_back(curr->info);
        curr = curr->next;
    }
}


IntList::~IntList() {
    while(head)
	    {
		    Node* temp = head;
		    head=head->next;
		    delete temp;
	    }
	tail = nullptr;
}


// return sum of values in list
int IntList::sum() const {
    Node* temp = head;
    int total = 0;
    while(temp)
    {
        total += temp->info;
        temp = temp->next;
    }
    return total;
}

// returns true if value is in the list; false if not
bool IntList::contains(int value) const {
    Node* temp = head;
    while(temp)
    {
        if(temp->info == value)
        return true;
        temp = temp->next;
    }
    return false; 
}

// returns maximum value in list, or 0 if empty list
int IntList::max() const {
    if (head == nullptr)
    return 0;

    Node* temp = head;
    int maxinfo = temp->info;
    while(temp)
    {
        if(temp->info > maxinfo)
        maxinfo = temp->info;
        temp = temp->next;
    }
    return maxinfo;
}

// returns average (arithmetic mean) of all values, or
// 0 if list is empty
double IntList::average() const {
    if(head == nullptr)
    return 0.0;

    double avg = (double)sum() / (double)count();
    return avg;
   
}

// inserts value as new node at beginning of list
void IntList::push_front(int value) {
    Node* newnode = new Node;
    newnode->info = value;

    if(tail == nullptr)
    tail = newnode;

    newnode->next = head;
    head = newnode;
    
}

// append value at end of list
void IntList::push_back(int value) {
    Node* newnode = new Node;
    newnode->info = value;
    newnode->next = nullptr;

    if(head == nullptr)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
 
}

// return count of values
int IntList::count() const {
   int num =0;
   Node* temp = head;
   while (temp)
   {
    num++;
    temp = temp->next;
   }
   return num;
}


//Assignment operator should copy the list from the source
//to this list, deleting/replacing any existing nodes
IntList& IntList::operator=(const IntList& source){
    
    if(this == &source) // if the address in the mem are the same
	return *this; // return the derefrence address (this is a pointer)
	    
	while(head) // free the memory
	{
		    Node* temp = head;
		    head=head->next;
		    delete temp;
	}
	tail = nullptr;
	    
	Node* curr = source.head;
	while (curr)
	{
		this->push_back(curr->info);
		curr = curr->next;
	}

    return *this;
}

// constructor sets up empty list
IntList::IntList(){
    head = nullptr;
    tail = nullptr;
}


// DO NOT CHANGE ANYTHING BELOW (READ IT THOUGH)

// print values enclose in [], separated by spaces
void IntList::print() const {
    Node *n = head;
    cout << '[';
    while (n) {
        cout << n->info;
        if (n->next)
            cout << " ";
        n = n->next;
    }
    cout << ']';
}

