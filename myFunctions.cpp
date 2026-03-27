//
// Created by Emanuele Gnoni on 27/03/26.
//

#include "myFunctions.h"
#include <iostream>
using namespace std;

void mostraMenu() {
    cout << "\n--- MENU ANALIZZATORE TESTO ---" << endl;
    cout << "1. Visualizza lunghezza e primo/ultimo carattere" << endl;
    cout << "2. Converti tutto in MAIUSCOLO" << endl;
    cout << "3. Cerca una parola specifica" << endl;
    cout << "4. Sostituisci una parte del testo" << endl;
    cout << "5. Estrai una sotto-stringa (ritaglio)" << endl;
    cout << "6. Cancella tutti gli spazi (pulizia)" << endl;
    cout << "0. Esci" << endl;
    cout << "Scelta: ";
}

// Funzione di utilità per pulire il flusso di input
void svuotaBuffer() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
