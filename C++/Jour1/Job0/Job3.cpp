#include <iostream>
using namespace std;

int main() {
    int n;

    do {
        cout << "Entrez un nombre (0 pour quitter) : ";
        cin >> n;

        for(int i=0; i< n; i++){
        std:: cout << "Hello World" << std::endl;
        }

    } while (n != 0);

    return 0;
}
