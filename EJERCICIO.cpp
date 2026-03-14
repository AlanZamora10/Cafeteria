#include <iostream>
using namespace std;

const int MAX = 30; //Número máximo de puestos

class Aula {
private:
    int puestos[MAX]; //Arreglo
    int cantidad;

public:
    Aula() {
        cantidad = 0;
    }

    //Insertar puesto
    void insertar() {
        if (cantidad < MAX) {
            cout << "Ingrese el numero del puesto: ";
            cin >> puestos[cantidad];
            cantidad++;
        } else {
            cout << "Aula llena" << endl;
        }
    }

    //Eliminar puesto
    void eliminar() {
        int pos;
        cout << "Ingrese la posicion del puesto a eliminar: ";
        cin >> pos;

        if (pos >= 0 && pos < cantidad) {
            for (int i = pos; i < cantidad - 1; i++) {
                puestos[i] = puestos[i + 1];
            }
            cantidad--;
            cout << "Eliminado exitosamente" << endl;
        } else {
            cout << "Posicion invalida" << endl;
        }
    }

    //Buscar puesto
    void buscar() {
        int num;
        cout << "Ingrese el numero de puesto a buscar: ";
        cin >> num;

        for (int i = 0; i < cantidad; i++) {
            if (puestos[i] == num) {
                cout << "Puesto encontrado en la posicion: " << i << endl;
                return;
            }
        }

        cout << "Puesto no encontrado" << endl;
    }

    //Mostrar puestos
    void mostrar() {
        cout << "Puestos del aula:" << endl;
        for (int i = 0; i < cantidad; i++) {
            cout << "Posicion: " << i << " -----> Puesto: " << puestos[i] << endl;
        }
    }

    //Tamaño del arreglo
    void size() {
        cout << "Puestos registrados: " << cantidad << endl;
    }
};

int main() {
    Aula aula;
    int opcion;

    do {
        cout << "" << endl;
		cout << "======== MENU ========" << endl;
        cout << "1. Insertar puesto" << endl;
        cout << "2. Eliminar puesto" << endl;
        cout << "3. Buscar puesto" << endl;
        cout << "4. Mostrar puestos" << endl;
        cout << "5. Registros" << endl;
        cout << "6. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            aula.insertar();
            break;
        case 2:
            aula.eliminar();
            break;
        case 3:
            aula.buscar();
            break;
        case 4:
            aula.mostrar();
            break;
        case 5:
            aula.size();
            break;
        }

    } while (opcion != 6);
    return 0;
}
