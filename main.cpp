#include <iostream>
#include "funciones.h"

int main(int argc, char const *argv[]) {
    using namespace std;
    
    int eleccion_jugador;
    bool continuar = true;
    int eleccion_bot;
    int victorias_bot = 0;
    int victorias_jugador = 0;

    do{

        cout << "--------------piedra, papel, tijeras--------------" << endl;
        cout<< "Elige uno.." << endl;
        cout<< "1. Piedra" << endl;
        cout<< "2. Papel" << endl;
        cout<< "3. Tijeras" << endl;
        cout<< "4. Salir" << endl;
        cout << "Opcion: ";
        cin >> eleccion_jugador;

        if(eleccion_jugador > 0 && eleccion_jugador < 4){
            eleccion_bot = random_number();

            string resultado = validar_ganador(eleccion_bot, eleccion_jugador);
            cout << "\n" << endl;
            cout << resultado << endl;

            if(resultado == "Jugador gana"){
                victorias_jugador++;
            }else if(resultado == "Bot gana"){
                victorias_bot++;
            }
            continuar = seguir_jugando();

        }else if(eleccion_jugador == 4){
            cout << "\nGracias por jugar" << endl;
            limpiar_pantalla();
            continuar = false;
        }else{
            cout << "\nOpcion invalida" << endl;
            limpiar_pantalla();
            continuar = true;
        }

    }while(continuar == true);

    cout << "\nMarcador final:" << endl;
    cout << "Jugador: " << victorias_jugador;
    cout << "\tBot: " << victorias_bot << endl;

    return 0;
}