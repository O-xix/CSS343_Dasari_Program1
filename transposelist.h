//
// Created by tdasari on 1/9/25.
//

#ifndef TRANSPOSELIST_H
#define TRANSPOSELIST_H
#include "CDLinkedList.h"


class TransposeList : public CDLinkedList {
public:
    bool contains(int anEntry) override;
};

#include "transposelist.cpp"

#endif //TRANSPOSELIST_H
