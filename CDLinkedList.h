//
// Created by tdasari on 1/9/25.
//

#ifndef CDLINKEDLIST_H
#define CDLINKEDLIST_H


class CDLinkedList {
public:
    // A node that will have two pointers, prev, and next

    struct DListNode { // a list node
        int item;
        DListNode *prev;
        DListNode *next;
    };

    CDLinkedList(); // the constructor
    CDLinkedList(const CDLinkedList &rhs);
    ~CDLinkedList(); // the destructor

    int getCurrentSize() const;
    bool isEmpty() const;


    bool add(int newEntry);
    bool remove(int anEntry);
    void clear();

    // This will search the entry from the list. make sure to use virtual so that transposelist can override
    virtual bool contains(int anEntry);

    int getTraverseCount() const;        // return traverseCount
    int retrieve( const int index ); // retrieve the data by index. The first item is at index 0.

    void resetTraverseCount();

    
protected:
    DListNode *header;        // a dummy header
    int traverseCount = 0;
    int size = 0;
};

#include "CDLinkedList.cpp"
#endif //CDLINKEDLIST_H
