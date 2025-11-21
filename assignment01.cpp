#include <iostream>
#include <vector>
#include <string>
using namespace std;

// recomendar canciones
void recomendarCancion() {
    cout << "\nRecomendador de canciones según tu estado de ánimo:\n";
    cout << "1. Feliz\n";
    cout << "2. Triste\n";
    cout << "3. Enamorado\n";
    cout << "4. Nostálgico\n";
    cout << "5. Con mucha energía\n";
    cout << "6. Otro\n";

    string opcion;
    cout << "Elige una opción: ";
    cin >> opcion;

    cout << "\n";
    if (opcion == "1") {
        cout << "Te recomiendo Golden o Late Night Talking.\n";
    } else if (opcion == "2") {
        cout << "Te recomiendo Falling o Sign of the Times.\n";
    } else if (opcion == "3") {
        cout << "Te recomiendo Adore You o Love of My Life.\n";
    } else if (opcion == "4") {
        cout << "Te recomiendo Sweet Creature o Matilda.\n";
    } else if (opcion == "5") {
        cout << "Te recomiendo Kiwi o As It Was.\n";
    } else {
        cout << "Escucha Watermelon Sugar o Music for a Sushi Restaurant.\n";
    }
    cout << "\n";
}

// calcular ganancia 
float calcularGanancia(int cantidad, float precio) {
    float total = cantidad * precio;
    return total;
}

// registrar ventas
void registrarVentas() {
    cout << "\nRegistro de ventas de álbumes:\n";
    int cantidad;
    float precio;

    cout << "¿Cuántos álbumes se vendieron hoy? ";
    cin >> cantidad;
    cout << "¿Cuál es el precio por álbum? ";
    cin >> precio;

    float total = calcularGanancia(cantidad, precio);
    cout << "\nGanancia total del día: $" << total << " MXN\n\n";
}

// setlist del concierto
void verSetlist() {
    cout << "\nSetlist del próximo concierto:\n\n";
    vector<string> setlist = {
        "Sign of the Times",
        "Kiwi",
        "Sweet Creature",
        "Golden",
        "Adore You",
        "Keep Driving",
        "Falling",
        "As It Was",
        "Late Night Talking",
        "Cinema"
    };

    for (int i = 0; i < setlist.size(); i++) {
        cout << i + 1 << ". " << setlist[i] << "\n";
    }
    cout << "\n";
}

// registrar fans para el Meet & Greet
void meetAndGreet() {
    cout << "\nRegistro de fans para Meet & Greet\n";
    vector<string> fans;
    string nombre;

    while (true) {
        cout << "Ingresa el nombre del fan (escribe 'salir' para terminar): ";
        cin >> nombre;
        if (nombre == "salir" || nombre == "Salir" || nombre == "SALIR") {
            break;
        }
        fans.push_back(nombre);
    }

    cout << "\nLista final de fans registrados:\n\n";
    for (int i = 0; i < fans.size(); i++) {
        cout << "- " << fans[i] << "\n";
    }
    cout << "\n";
}

int main() {
    string opcion;

    while (true) {
        cout << "\nHarry Styles Edition\n";
        cout << "Selecciona una opción:\n";
        cout << "1. Registrar ventas de álbumes\n";
        cout << "2. Recomendar canción según tu mood\n";
        cout << "3. Setlist del concierto\n";
        cout << "4. Lista de fans del Meet & Greet\n";
        cout << "5. Salir\n";
        cout << "Elige una opción: ";
        cin >> opcion;

        if (opcion == "1") {
            registrarVentas();
        } else if (opcion == "2") {
            recomendarCancion();
        } else if (opcion == "3") {
            verSetlist();
        } else if (opcion == "4") {
            meetAndGreet();
        } else if (opcion == "5") {
            cout << "\n¡Hasta la próxima!\n\n";
            break;
        } else {
            cout << "\nOpción no válida. Intenta de nuevo.\n\n";
        }
    }

    return 0;
}
