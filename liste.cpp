/*
 * liste.cpp
 *
 *  Created on: 18 May 2025
 *      Author: alper
 */
#include "Liste.h"
#include <iostream>

Liste::Liste()
    : front(nullptr), back(nullptr)
{ }

void Liste::pushBack(Student pData)
{
    // Neues Element erzeugen
    ListenElement* neuesElement = new ListenElement(pData, nullptr);

    if (front == nullptr) {
        // Liste war leer
        front = back = neuesElement;
    } else {
        // ans Ende hängen
        back->setNext(neuesElement);
        back = neuesElement;
    }
}

void Liste::popFront()
{
    if (front == nullptr) {
        // nichts zu löschen
        return;
    }
    if (front == back) {
        // genau ein Element
        delete front;
        front = back = nullptr;
    } else {
        // mehr als ein Element
        ListenElement* temp = front;
        front = front->getNext();
        delete temp;
    }
}

bool Liste::empty()
{
    return front == nullptr;
}

Student Liste::dataFront()
{
    if (front) {
        return front->getData();
    }
    // Falls leer, ein Default-Student
    return Student();
}

void Liste::ausgabeVorwaerts() const
{
    ListenElement* cursor = front;
    while (cursor != nullptr) {
        cursor->getData().ausgabe();
        cursor = cursor->getNext();
    }
}
