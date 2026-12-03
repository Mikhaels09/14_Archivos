
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>
using namespace std;

int main() {

    ifstream archivo("stock.txt");

    if (!archivo) {
        cout << "Error al abrir el archivo." << endl;
        return 1;
    }

    string linea, codigo, proveedor;
    string minimoTexto, actualTexto, precioTexto;

    int minimo, actual;
    int contador = 0;
    double precio, total = 0;

    cout << "CONTROL DE EXISTENCIAS\n\n";

    while (getline(archivo, linea)) {

        stringstream registro(linea);

        getline(registro, codigo, ';');
        getline(registro, minimoTexto, ';');
        getline(registro, actualTexto, ';');
        getline(registro, precioTexto, ';');
        getline(registro, proveedor);

        minimo = stoi(minimoTexto);
        actual = stoi(actualTexto);
        precio = stod(precioTexto);

        cout << "Codigo: " << codigo << endl;
        cout << "Nivel minimo: " << minimo << endl;
        cout << "Nivel actual: " << actual << endl;
        cout << "Precio: S/ " << precio << endl;
        cout << "Proveedor: " << proveedor << endl;

        if (actual < minimo) {
            cout << "HACER PEDIDO" << endl;
            contador++;
        }

        total = total + (actual * precio);

        cout << "------------------------\n";
    }

    archivo.close();

    cout << "\nARTICULOS QUE NECESITAN REPOSICION: "
         << contador << endl;

    cout << fixed << setprecision(2);
    cout << "VALOR TOTAL DEL ALMACEN: S/ "
         << total << endl;

    return 0;
}

