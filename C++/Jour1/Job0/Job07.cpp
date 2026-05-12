#include <iostream>
using namespace std;

int main() {

    int a;

    cout << "Veuillez entrer un nombre : ";
    cin >> a;

    if (a % 2 == 0) {
        cout << "Le nombre " << a << " est pair." << endl;
    } else {
        cout << "Le nombre " << a << " est impair." << endl;
    }

    return 0;
}
