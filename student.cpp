/*
 * student.cpp
 *
 *  Created on: 18 May 2025
 *      Author: alper
 */
#include "Student.h"
#include <iostream>

Student::Student()
    : matNr(0), name(""), geburtstag(""), adresse("")
{ }

Student::Student(unsigned int matNr,
                 std::string name,
                 std::string geburtstag,
                 std::string address)
    : matNr(matNr),
      name(std::move(name)),
      geburtstag(std::move(geburtstag)),
      adresse(std::move(address))
{ }

unsigned int Student::getMatNr() const {
    return matNr;
}

std::string Student::getName() const {
    return name;
}

std::string Student::getGeburtstag() const {
    return geburtstag;
}

std::string Student::getAdresse() const {
    return adresse;
}

void Student::ausgabe() const {
    std::cout
        << name
        << ", MatNr. " << matNr
        << ", geb. am " << geburtstag
        << ", wohnhaft in " << adresse
        << std::endl;
}










