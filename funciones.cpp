#include <iostream>
#include <random>
#include <cstdlib>

using namespace std;

int random_number(){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1, 3);
    return dis(gen);
}

void limpiar_pantalla(){
    #ifdef _WIN32
        system("cls");   // Windows
    #else
        system("clear"); // Linux / macOS
    #endif
}

string validar_ganador(int eleccion_bot, int eleccion_jugador){
    int resultado[4][4] = {
        {0, 0, 0, 0},     // índice 0 no se usa
        {0, 0, -1, 1},    // Piedra: empate, pierde contra papel, gana a tijeras
        {0, 1, 0, -1},    // Papel: gana a piedra, empate, pierde contra tijeras
        {0, -1, 1, 0}     // Tijeras: pierde contra piedra, gana a papel, empate
    };

    int r = resultado[eleccion_jugador][eleccion_bot];
    if(r == 0){
        return "Empate";
    }
    else if(r == 1){
        return "Jugador gana";
    }else{
        return "Bot gana";
    }
}

bool seguir_jugando(){
    char continuar;

    cout << "\nDeseas seguir jugando[s/n]: ";
    cin >> continuar;

    if(continuar == 's' || continuar == 'S'){
        return true;
    }else if(continuar == 'n' || continuar == 'N'){
        return false;
    }else{
        return true;
    }

}