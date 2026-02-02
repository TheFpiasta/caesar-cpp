//Caesar.cpp - Ein Programm, um Strings mit der Caesar-Verschlüsselung zu ent- und verschlüsseln
#include "pch.h"
#include <iostream>
using namespace std;

void verschluesselungsprogramm()
{
    int schrittweite;
    char text[100];
    char weiter[100];
    cout << "Bitte geben sie die Schrittweite der Verschl\x81sselung ein"
        << endl;
    cin >> schrittweite;
    if (schrittweite > 26)
    {
        cout << "Sie haben eine zu gro\xE1" << "e Schrittweite gew\x84hlt!" << endl;
    }
    else if (schrittweite < 1)
    {
        cout << "Sie haben eine zu niedrige Schrittweite gew\x84hlt!" << endl;
    }
    else
    {
        cout << "Sie haben eine Schrittweite von +" << endl;
        cout << schrittweite << " gew\x84hlt." << endl;
        cout << "Bitte geben sie jetzt den Text ein, den sie Ent-" << endl;
        cout << "schl\x81sseln wollen ein (max. 100 Zeichen):" << endl;
        cin >> text;
        cout << endl;
        cout << text << endl;



    }
    int i = 0;
    while (text[i] != 0)
    {
        weiter[i] = text[i];

        for (int w = 0; w < schrittweite; w++)
        {
            weiter[i]++;
            if (weiter[i] > 0x7A) // größer wie z
                weiter[i] = 0x61; // bei a wieder anfangen
        }
        i++;
    }
    cout << weiter << endl;

}

void entschluesselungsprogramm()
{
    int schrittweite;
    char text[100] = {"vvrjm al rbvfkbt ewjx tbyctthd bztr np gfsn opgli gkkg vnk kgfi"};
    char weiter[100];
    /*cout << "Bitte geben sie die Schrittweite der Entschl\x81sselung ein" << endl;
    cin >> schrittweite;

    if (schrittweite > 26)
    {
        cout << "Sie haben eine zu gro\xE1" << "e Schrittweite gew\x84hlt!" << endl;
    }
    else if (schrittweite < 1)
    {
        cout << "Sie haben eine zu niedrige Schrittweite gew\x84hlt!" << endl;
    }
    else
    {
        cout << "Sie haben eine Schrittweite von -" << endl;
        cout << schrittweite << " gew\x84hlt." << endl;
        cout << "Bitte geben sie jetzt den Text ein, den sie Ent-" << endl;
        cout << "schl\x81sseln wollen ein (max. 100 Zeichen):" << endl;
        cin >> text;
        cout << endl;
        cout << text << endl;


    }
    */
    
    for (size_t schrittweite = 1; schrittweite <= 26; schrittweite++)
    {
        int i = 0;
        while (text[i] != 0)
        {
            weiter[i] = text[i];

            for (int w = 0; w < schrittweite; w++)
            {
                weiter[i]--;
                if (weiter[i] < 0x61) // größer wie z
                    weiter[i] = 0x7A; // bei a wieder anfangen
            }
            i++;
        }
        cout << weiter << endl;
    }
}


int main()
{
    cout << "Ein Programm, um Strings mit der Caesar-Verschl\x81sselung zu ent-" << endl;
    cout << "und verschl\x81sseln" << endl;

    cout << "Bitte w\x84hlen sie aus:" << endl;
    cout << "Entschl\x81sseln <1>" << endl;
    cout << "Verschl\x81sseln <2>" << endl;
    cout << "Programm beenden <3>" << endl;

    int eingabe;
    cin >> eingabe;

    if (eingabe == 1)
    {
        cout << "Entschl\x81sselungs-Programm" << endl;
        entschluesselungsprogramm();
    }
    else if (eingabe == 2)
    {
        cout << "Verschl\x81sselungs-Programm" << endl;
        verschluesselungsprogramm();
    }
    else if (eingabe == 3)
    {
        cout << "Dankesch\x94n, und auf Wiedersehen!" << endl;
    }

    else
    {
        cout << "Diese Option steht nicht zur Auswahl!" << endl;
    }

    return 0;

}