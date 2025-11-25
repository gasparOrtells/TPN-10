#include <iostream>
#include <vector>
using namespace std;

class Rectangulo{
private:
    float base,altura;
public:
    Rectangulo(float b,float h):base(b),altura(h){}
    float area(){return base*altura;}
    float perimetro(){return 2*(base+altura);}
};

int main(){
    vector<Rectangulo> rectangulos;
    int cantidad;

    cout<<"Cuantos rectangulos desea ingresar?: ";
    cin>>cantidad;

    for(int i=0;i<cantidad;i++){
        float b,h;
        cout<<"Base: ";
        cin>>b;
        cout<<"Altura: ";
        cin>>h;
        rectangulos.push_back(Rectangulo(b,h));
    }

    cout<<"DATOS DE RECTANGULOS";
    for(int i=0;i<rectangulos.size();i++){
        cout<<"Area: "<<rectangulos[i].area()<<endl;
        cout<<"Perimetro: "<<rectangulos[i].perimetro()<<"\n\n";
    }
    return 0;
}

