#include <iostream> 
using namespace std;

class Moto {
    private: 
        string Marca;
        string Color;
        int Anio;

        public:
            Moto(string marca, string color, int anio){
            Marca = marca;
            Color = color;
            Anio = anio;
	        }

        public:
            void informacionMoto(){
            cout << "Marca: " << Marca << endl;
            cout << "Color: " << Color << endl;
		    cout << "Anio: " << Anio << endl;
        
	        }
        public:
            void acelerarMoto() {
            cout << "La moto está acelerando." << endl;
            } 
};


int main() 
{
    Moto moto1("Honda", "Rojo", 2020);
	Moto moto2("Yamaha", "Azul", 2019);

	cout << "informacion de la moto 1: " << endl;
    moto1.informacionMoto();
	moto1.acelerarMoto();

	cout << "\nInformacion de la moto 2: " << endl;
	moto2.informacionMoto();
	moto2.acelerarMoto();
    return 0;
}

