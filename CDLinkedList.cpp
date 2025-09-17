//
// Created by tdasari on 1/9/25.
//

#include "CDLinkedList.h"

#include <stdexcept>

using namespace std;

/**
 * @brief Default constructor. Initializes an empty list.
 */
CDLinkedList::CDLinkedList() {
  header = new DListNode();
  header->next = header;
  header->prev = header;
  header->item = -1;
}

/**
 * @brief Copy constructor. Creates a deep copy of the given list.
 * @param rhs The list to copy.
 */
CDLinkedList::CDLinkedList(const CDLinkedList &rhs) {
  this->header = new DListNode();
  header->item = rhs.header->item; // -1
  DListNode* rhs_current = rhs.header->next;
  DListNode* current = header->next;
  while (rhs_current != rhs.header) {
     this->add(rhs_current->item);
     rhs_current = rhs_current->next;
  }
}

/**
 * @brief Destructor. Clears the list and deallocates memory.
 */
CDLinkedList::~CDLinkedList() {
  this->clear();
  delete header;
}

/**
 * @brief Gets the current size of the list.
 * @return The number of nodes in the list.
 */
int CDLinkedList::getCurrentSize() const {
  return size;
}

/**
 * @brief Checks if the list is empty.
 * @return True if the list is empty, false otherwise.
 */
bool CDLinkedList::isEmpty() const {
  return (header->next == header);
}

/**
 * @brief Adds a new entry to the list if it does not already exist.
 * @param newEntry The entry to add.
 * @return True if the entry was added, false if it already exists.
 */
bool CDLinkedList::add(int newEntry) {
  bool inLL = this->contains(newEntry);
  if (!inLL) {
    DListNode* newNode = new DListNode();
    newNode->item = newEntry;

    newNode->next = header->next;
    newNode->prev = header;
    header->next = newNode;
    newNode->next->prev = newNode;
    size++;
  }
  return !inLL;
}

/*
bool CDLinkedList::add(int newEntry) {
  bool inLL = this->contains(newEntry);
  if (!inLL) {
    DListNode* newNode = new DListNode();
    newNode->item = newEntry;
    DListNode* last = header->prev;
    newNode->next = header;
    newNode->prev = last;
    last->next = newNode;
    header->prev = newNode;
    size++;
  }
  return !inLL;
}
*/

/**
 * @brief Removes an entry from the list if it exists.
 * @param anEntry The entry to remove.
 * @return True if the entry was removed, false if it did not exist.
 */
bool CDLinkedList::remove(int anEntry) {
  bool inLL = this->contains(anEntry);
  if (inLL) {
    DListNode* current = this->header->next;
    while (current->item != anEntry) {
      current = current->next;
      traverseCount++;
    }
    current->prev->next = current->next;
    current->next->prev = current->prev;
    delete current;
    size--;
  }
  return inLL;
}

/**
 * @brief Clears the list of all entries.
 */
void CDLinkedList::clear() {
  while (size > 0 && header != header->next) {
    remove(header->next->item);
  }
  header->next = header;
  header->prev = header;
  size = 0;
  traverseCount = 0;
}

// This will search the entry from the list. make sure to use virtual so that transposelist can override
/**
 * @brief Searches for an entry in the list.
 * @param anEntry The entry to search for.
 * @return True if the entry exists, false otherwise.
 */
bool CDLinkedList::contains(int anEntry) {
  DListNode *current = header->next;
  while (current != header) {
     if (current->item == anEntry) {
       return true;
     }
     current = current->next;
     traverseCount++;
  }
  return false;
}

/**
 * @brief Gets the number of times a node has been accessed.
 * @return The number of node traversals.
 */
int CDLinkedList::getTraverseCount() const {
  return traverseCount;
}        // return traverseCount

/**
 * @brief Retrieves an item from the list by index.
 * @param index The index of the item to retrieve.
 * @return The item at the given index, or -1 if the index is out of bounds.
 */
int CDLinkedList::retrieve(const int index) {
  if (isEmpty()) {
    return -1;
  }

  //int ret_index = index % size + 1;

  DListNode *current = this->header->next;
  int current_index = 1;
  while (current_index != index) {
    current = current->next;
    current_index++;
    traverseCount++;
  }
  return current->item;
} // retrieve the item by index. The first item is at index 0.

/**
 * @brief Resets the traversal count to 0.
 */
void CDLinkedList::resetTraverseCount() {
  traverseCount = 0;
}