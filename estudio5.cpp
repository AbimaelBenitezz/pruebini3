#include <iostream>
using namespace std;
int main (void){
    int n1;

    cout << "MEDIDOR DE TABLAS" <<endl;
    cout <<"Ingresa un numero, ese numero sera multimplicado por su tabla: "<<endl;
    cin >> n1;

    for (int i=1; i <= 10; i ++){
        cout << n1 << " x " << i <<  " = "<< n1 * i <<endl;


    }

    return 0;


    
    
}