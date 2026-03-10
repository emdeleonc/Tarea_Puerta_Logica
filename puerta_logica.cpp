#include <iostream>
using namespace std;

int main() {
    string nombre;
    int edad, club;
    double promedio;

    cout<<"Ingrese su nombre: ";
    getline(cin,nombre);
    cout<<"Ingrese su edad: ";
    cin>>edad;
    cout<<"Pertenece al club de programacion? Si=1 No=0: ";
    cin>>club;
    cout<<"Ingrese su promedio: ";
    cin>>promedio;

    if ((edad>=18 && promedio>=85) || (club==1 && promedio>=75) || (promedio>=95) || (nombre=="David Alvarez")){
        cout<<"Bienvenid@  "<<nombre<<endl;
        cout<<"Acceso autorizado"<<endl;
    }else {
        cout<<"Acceso denegado"<<endl;
    }
    return 0;
}