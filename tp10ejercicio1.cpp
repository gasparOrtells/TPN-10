#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Alumno{
private:
    string nombre;
    double nota1,nota2,nota3;
public:
    Alumno(string n,double n1,double n2,double n3):nombre(n),nota1(n1),nota2(n2),nota3(n3){}
    string getNombre()const{return nombre;}
    double getNota1()const{return nota1;}
    double getNota2()const{return nota2;}
    double getNota3()const{return nota3;}
    double calcularPromedio()const{return(nota1+nota2+nota3)/3;}
};

int main(){
    vector<Alumno> alumnos;
    int cantidad;
    cout<<"Cuantos alumnos desea ingresar?: ";
    cin>>cantidad;
    cin.ignore(10000,'\n');

    for(int i=0;i<cantidad;i++){
        string nombre;
        double n1,n2,n3;

        cout<<"Nombre: ";
        getline(cin,nombre);

        cout<<"Nota 1: ";
        cin>>n1;
        cout<<"Nota 2: ";
        cin>>n2;
        cout<<"Nota 3: ";
        cin>>n3;

        cin.ignore(10000,'\n');

        alumnos.push_back(Alumno(nombre,n1,n2,n3));
    }

    cout<<" LISTA DE ALUMNOS ";
    for(int i=0;i<alumnos.size();i++){
        cout<<"Nombre: "<<alumnos[i].getNombre()<<endl;
        cout<<"Notas: "<<alumnos[i].getNota1()<<","<<alumnos[i].getNota2()<<","<<alumnos[i].getNota3()<<endl;
        cout<<"Promedio: "<<alumnos[i].calcularPromedio()<<".";
    }
    return 0;
}

