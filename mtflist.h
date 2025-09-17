//
// Created by tdasari on 1/9/25.
//

#ifndef MTFLIST_H
#define MTFLIST_H
#include "CDLinkedList.h"


class MtfList : public CDLinkedList {
public:
    bool contains(int anEntry) override;
};

#include "mtflist.cpp"

#endif //MTFLIST_H
