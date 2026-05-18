#include <iostream>
using namespace std;

int main(){

    int a;

    cout<< "Quel est le nombre entier ? ";
    cin >> a;

    cout << "Votre table est la table de " << a << ":" <<endl;

    for (int i = 1 ; i <= 10; i++){

        cout << a << "x" << i << "=" << a * i <<endl;
    }

    return 0;
}