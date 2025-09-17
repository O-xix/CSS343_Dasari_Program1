//
// Created by tdasari on 1/9/25.
//

#include "transposelist.h"

bool TransposeList::contains(int anEntry) {
    DListNode* current = header->next;
    while (current != header) {
        if (current->item == anEntry) {
            if (current->prev != header) {
                DListNode* swapNode = current->prev;

                current->prev = swapNode->prev;
                swapNode->next = current->next;

                current->next->prev = swapNode;
                swapNode->prev->next = current;

                current->next = swapNode;
                swapNode->prev = current;
            }
            return true;
        }
        current = current->next;
        traverseCount++;
    }
    return false;
}
