#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{

    cout << "--- Osoitin ---" << endl;

    int a = 5;

    cout << "a:n arvo on: " << a
         << " ja osoite on: " << &a << endl;

    int *pointerA = &a;

    cout << "Pointerin osoittama osoite on: "
         << pointerA << endl;

    cout << "Pointerin osoittaman muistipaikan arvo on: "
         << *pointerA << endl;


    cout << endl << "--- Referenssi ---" << endl;

    int &refA = a;

    cout << "refA osoittaa osoitteeseen: "
         << &refA << endl;

    cout << "refA:n osoittaman muistipaikan arvo on: "
         << refA << endl;


    int b = 6;

    refA = b;
    pointerA = &b;

    cout << "a:n arvo: " << a << endl;
    cout << "b:n arvo: " << b << endl;

    cout << "refA:n osoite: " << &refA << endl;
    cout << "refA:n arvo: " << refA << endl;

    cout << "pointerA:n osoittama osoite: "
         << pointerA << endl;

    cout << "pointerA:n osoittama arvo: "
         << *pointerA << endl;


    cout << endl << "--- Olio argumenttina ---" << endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;

    cout << endl << "--- Referenssi argumenttina ---" << endl;

    ClassB &refB = objB;

    ClassA2 objA2(refB);

    objA2.setBinfo("Olion objA2 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2: " << objA2.getBinfo() << endl;

    return 0;
}