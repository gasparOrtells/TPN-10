#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;

public:
    Persona(string n, int e) : nombre(n), edad(e) {}

    string getNombre() { return nombre; }
    int getEdad() { return edad; }
};

int main() {
    vector<Persona> personas;
    int cantidad;

    cout<<"Cuantas personas desea ingresar?: ";
    cin>>cantidad;

    for(int i=0; i<cantidad; i++){
        string nombre;
        int edad;

        cout<<"Nombre: ";
        cin>>nombre;
        cout<<"Edad: ";
        cin>>edad;

        personas.push_back(Persona(nombre, edad));
    }


    for(int i=0; i<personas.size()-1; i++){
        for(int j=0; j<personas.size()-1; j++){
            if(personas[j].getEdad() > personas[j+1].getEdad()){
                Persona aux = personas[j];
                personas[j] = personas[j+1];
                personas[j+1] = aux;
            }
        }
    }

    cout<<"PERSONAS ORDENADAS POR EDAD ASCENDENTE";
    for(int i=0; i<personas.size(); i++){
        cout<<"Nombre: "<<personas[i].getNombre()<<" - Edad: "<<personas[i].getEdad()<<endl;
    }

    return 0;
}


