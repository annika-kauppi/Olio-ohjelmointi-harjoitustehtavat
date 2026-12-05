#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main(){

    int a = 5;
    cout << "a:n arvo on: " << a << "ja osoite on: " << &a << endl;

    int *pointerA = &a;
    cout << "Pointterin osoittama osoite on: " << pointerA << endl;
    cout << "Pointterin osoittama muistipaikjan arvo on: " << *pointerA << endl;
    cout << endl;

    int &refA = a;
    cout << "refA osoittaa osoitteeseen: " << &refA << endl;
    cout << "refA:n osoittajman muistipaikan arvo on: " << refA << endl;
    cout << endl;

    int b = 6;

    pointerA = &b;
    cout << "Pointteri vaihdettu osoittamaan b:hen. Osoite: " << pointerA << ", arvo: " << *pointerA << endl;
    cout << endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;
    cout << endl;

    ClassB &refB = objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion arg asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2: " << objA2.getBinfo() << endl;
    cout << endl;

    return 0;
}
