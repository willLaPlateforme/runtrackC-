#include <iostream>
using namespace std;

int main (){

    int a;

    cout << "Veulliez rentrer une annee s'il vous plait : ";
    cin >> a;

    if ((a % 4 == 0 &&  a % 100 != 0) || a % 400 == 0){

        cout << "Cette annee est bissextile" << endl;
    } else {
        cout << "Cette annee n'est pas bissextille" << endl;
    }


    return 0;

}
