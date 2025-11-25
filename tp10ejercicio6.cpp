#include <iostream>
#include <vector>
using namespace std;

class Libro{
private:
    string titulo,autor;
    int anio;
public:
    Libro(string t,string a,int n):titulo(t),autor(a),anio(n){}
    string getTitulo(){return titulo;}
    string getAutor(){return autor;}
    int getAnio(){return anio;}
};

int main(){
    vector<Libro> libros;
    int cantidad;

    cout<<"Cuantos libros desea ingresar?: ";
    cin>>cantidad;

    for(int i=0;i<cantidad;i++){
        string titulo,autor;
        int anio;
        cout<<"Titulo: ";
        cin>>titulo;
        cout<<"Autor: ";
        cin>>autor;
        cout<<"Anio: ";
        cin>>anio;
        libros.push_back(Libro(titulo,autor,anio));
    }

    for(int i=0;i<libros.size()-1;i++){
        for(int j=0;j<libros.size()-1;j++){
            if(libros[j].getAnio()>libros[j+1].getAnio()){
                Libro aux=libros[j];
                libros[j]=libros[j+1];
                libros[j+1]=aux;
            }
        }
    }

    cout<<"LIBROS ORDENADOS POR ANIO";
    for(int i=0;i<libros.size();i++){
        cout<<libros[i].getTitulo()<<" - "<<libros[i].getAutor()<<" - "<<libros[i].getAnio()<<endl;
    }
    return 0;
}

