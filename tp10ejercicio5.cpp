#include <iostream>
#include <vector>
using namespace std;

class Empleado{
private:
    string nombre,departamento;
    float salario;
public:
    Empleado(string n,float s,string d):nombre(n),salario(s),departamento(d){}
    string getNombre(){return nombre;}
    float getSalario(){return salario;}
    string getDepartamento(){return departamento;}
};

int main(){
    vector<Empleado> empleados;
    int cantidad;

    cout<<"Cuantos empleados desea ingresar?: ";
    cin>>cantidad;

    for(int i=0;i<cantidad;i++){
        string nombre,departamento;
        float salario;
        cout<<"Nombre: ";
        cin>>nombre;
        cout<<"Salario: ";
        cin>>salario;
        cout<<"Departamento: ";
        cin>>departamento;
        empleados.push_back(Empleado(nombre,salario,departamento));
    }

    for(int i=0;i<empleados.size()-1;i++){
        for(int j=0;j<empleados.size()-1;j++){
            if(empleados[j].getSalario()<empleados[j+1].getSalario()){
                Empleado aux=empleados[j];
                empleados[j]=empleados[j+1];
                empleados[j+1]=aux;
            }
        }
    }

    cout<<"EMPLEADOS ORDENADOS POR SALARIO";
    for(int i=0;i<empleados.size();i++){
        cout<<empleados[i].getNombre()<<" - "<<empleados[i].getSalario()<<" - "<<empleados[i].getDepartamento()<<endl;
    }
    return 0;
}

