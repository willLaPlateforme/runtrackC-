#include <iostream>
using namespace std;

void add(int *x)
{
    (*x) ++;
    cout << x;
    
}

int main (){
    
    int a = 42;
    int *b= &a;
    //cout << "La valeur: " << *b << endl;

    cout <<&a << endl;
    add(&a); 

25
    return 0;
}

// Pointeur