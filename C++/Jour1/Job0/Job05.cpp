#include <iostream>
using namespace std;

int main(){

    int a;
    cout << "Quel est votre premiere valeur ? : ";
    cin >> a;

    int b;
    cout << "Quel est votre deuxieme valeur ? : ";
    cin >> b;
    
    int resultat = a * b;

    cout << "Votre resultat est : " << resultat << endl;

    return 0;

}