/*
 * listenElement.h
 *
 *  Created on: 18 May 2025
 *      Author: alper
 */
//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 MMXXV
//////////////////////////////////////////////////////////////////////////////

#ifndef _LISTENELEMENT_H_
#define _LISTENELEMENT_H_

#include "Student.h"

class ListenElement
{
private:
    Student data;
    ListenElement* next;

public:
    ListenElement(Student pData, ListenElement* pNext);

    void setData(Student pData);
    void setNext(ListenElement* pNext);

    Student getData() const;
    ListenElement* getNext() const;
};

#endif

