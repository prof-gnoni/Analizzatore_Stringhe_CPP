#include <iostream>
#include <string>
#include <cctype> // Per trasformare i caratteri in maiuscolo/minuscolo

#include "myFunctions.h"

using namespace std;

int main() {
    string testo;
    int i, scelta, inizio, numcar;;
    int pos;
    string vecchia, nuova, daCercare;

    cout << "Inserisci una frase o un paragrafo: ";
    getline(cin, testo); // getline è fondamentale per leggere anche gli spazi!

    do {
        mostraMenu();
        cin >> scelta;
        svuotaBuffer(); // Puliamo il buffer dopo la lettura di un intero

        switch (scelta) {
            case 1:
                cout << "Lunghezza: " << testo.length() << " caratteri." << endl;
                cout << "Inizia con: " << testo.front() << " e finisce con: " << testo.back() << endl;
                break;

            case 2:
                for (int i = 0; i < testo.length(); i++) {
                    testo[i] = toupper(testo[i]);
                }
                cout << "Testo aggiornato: " << testo << endl;
                break;

            case 3: {
                cout << "Quale parola cerchi? ";
                getline(cin, daCercare);
                pos = testo.find(daCercare);
                if ( pos != string::npos ) // npos indica che la parola non è stata trovata
                    cout << "Parola trovata all'indice: " << pos << endl;
                else
                    cout << "Parola non presente." << endl;
                break;
            }

            case 4: {
                cout << "Cosa vuoi sostituire? "; getline(cin, vecchia);
                cout << "Con cosa? "; getline(cin, nuova);
                pos = testo.find(vecchia);
                if (pos != string::npos) {
                    testo.replace(pos, vecchia.length(), nuova);
                    cout << "Risultato: " << testo << endl;
                } else {
                    cout << "Testo originale non trovato." << endl;
                }
                break;
            }

            case 5: {
                cout << "Da quale indice vuoi partire? "; cin >> inizio;
                cout << "Quanti caratteri vuoi estrarre? "; cin >> numcar;
                string ritaglio = testo.substr(inizio, numcar);
                cout << "Ritaglio estratto: [" << ritaglio << "]" << endl;
                break;
            }

            case 6:
                i = 0;
                while (i < testo.length()) {
                    if (testo[i] == ' ') {
                        testo.erase(i, 1);
                        // NON incrementiamo i: dobbiamo ricontrollare la stessa posizione
                        // perché il carattere successivo è scalato qui.
                    } else {
                        i++; // Incrementiamo solo se non abbiamo rimosso nulla
                    }
                }
                cout << "Testo compattato: " << testo << endl;
                break;

            case 0:
                cout << "Arrivederci!" << endl;
                break;

            default:
                cout << "Scelta non valida." << endl;
        }
    } while ( scelta != 0 );

    return 0;
}