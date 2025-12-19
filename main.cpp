#include <iostream>
#include <string>
#include "Liste.h"
#include "Student.h"

int main()
{
    Liste studentenListe;
    Student student;
    char abfrage;

    std::cout << "Wollen Sie die Liste selbst fuellen? (j)/(n) ";
    std::cin  >> abfrage;
    std::cin.ignore(10, '\n');

    if (abfrage != 'j')
    {
        // Beispiel-Datensätze
        studentenListe.pushBack(Student(34567, "Harro Simoneit",  "19.06.1971", "Am Markt 1"));
        studentenListe.pushBack(Student(74567, "Vera Schmitt",      "23.07.1982", "Gartenstr. 23"));
        studentenListe.pushBack(Student(12345, "Siggi Baumeister",  "23.04.1983", "Ahornst. 55"));
        studentenListe.pushBack(Student(64567, "Paula Peters",      "09.01.1981", "Weidenweg 12"));
        studentenListe.pushBack(Student(23456, "Walter Rodenstock", "15.10.1963", "Wüllnerstr. 9"));
    }

    do
    {
        std::cout << "\nMenue:\n"
                  << "-----------------------------\n"
                  << "(1): Datenelement hinten hinzufuegen\n"
                  << "(2): Datenelement vorne entfernen\n"
                  << "(3): Datenbank ausgeben\n"
                  << "(0): Beenden\n"
                  << "> ";
        std::cin >> abfrage;
        std::cin.ignore(10, '\n');

        switch (abfrage)
        {
            case '1':
            {
                unsigned int matNr;
                std::string name, geburtstag, adresse;

                std::cout << "Name: ";
                std::getline(std::cin, name);
                std::cout << "Geburtsdatum: ";
                std::getline(std::cin, geburtstag);
                std::cout << "Adresse: ";
                std::getline(std::cin, adresse);
                std::cout << "Matrikelnummer: ";
                std::cin >> matNr;
                std::cin.ignore(10, '\n');

                student = Student(matNr, name, geburtstag, adresse);
                studentenListe.pushBack(student);
                break;
            }

            case '2':
                if (!studentenListe.empty())
                {
                    student = studentenListe.dataFront();
                    std::cout << "Der folgende Student wurde geloescht:\n";
                    student.ausgabe();
                    studentenListe.popFront();
                }
                else
                {
                    std::cout << "Die Liste ist leer!\n";
                }
                break;

            case '3':
                if (!studentenListe.empty())
                {
                    std::cout << "Inhalt der Liste:\n";
                    studentenListe.ausgabeVorwaerts();
                }
                else
                {
                    std::cout << "Die Liste ist leer!\n";
                }
                break;

            case '0':
                std::cout << "Programm wird beendet.\n";
                break;

            default:
                std::cout << "Falsche Eingabe, bitte erneut versuchen.\n";
                break;
        }

    } while (abfrage != '0');

    return 0;
}
