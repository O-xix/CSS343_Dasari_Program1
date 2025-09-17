//
// Created by tdasari on 1/9/25.
//

#include "mtflist.h"

bool MtfList::contains(int anEntry) {
    DListNode *current = header->next;
    while (current != header) {
        if (current->item == anEntry) {
            current->next->prev = current->prev;
            current->prev->next = current->next;

            current->prev = header;
            current->next = header->next;
            current->next->prev = current;
            header->next = current;

            return true;
        }
        current = current->next;
        traverseCount++;
    }
    return false;
}