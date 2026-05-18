#include <iostream>
using namespace std;

int main(){

    int a;

    cout << "Veuillez entrer le premiere nombre: ";
    cin >> a;

    int b;

    cout << "Veuillez entrer le deuxieme nombre: ";
    cin >> b;

    int c;

    cout << "Veuillez entrer le troisieme nombre: ";
    cin >> c;

    if (a >= b  && a >= c) {

    cout << "Le nombre le plus grand est : " << a;

    }

    else if (b >= a && b >= c)

    {

    cout << "Le nombre le plus grand est : " << b;

    }

    else{
        cout << "Le nombre le plus grand est : " << c << endl;
    }

    return 0;
}