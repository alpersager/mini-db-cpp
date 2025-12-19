/*
 * listenElement.cpp
 *
 *  Created on: 18 May 2025
 *      Author: alper
 */
#include "ListenElement.h"

// Konstruktor: setzt Daten und next–Zeiger
ListenElement::ListenElement(Student pData, ListenElement* pNext)
    : data(pData), next(pNext)
{ }

// Datenfeld überschreiben
void ListenElement::setData(Student pData) {
    data = pData;
}

// next–Zeiger setzen
void ListenElement::setNext(ListenElement* pNext) {
    next = pNext;
}

// Daten auslesen
Student ListenElement::getData() const {
    return data;
}

// next–Zeiger auslesen
ListenElement* ListenElement::getNext() const {
    return next;
}










