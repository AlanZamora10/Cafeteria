#include <iostream>
#include <string>

using namespace std;
const int MAX = 50; //Límite para los pedidos que se podrán guardar

// Estructura para guardar los datos de cada pedido
struct Pedido {
    int id;
    string cliente;
    string producto;
	int cantidad;
    float precio;
};
Pedido pedidos[MAX]; //Vector para los pedidos
int total = 10; //Guarda cuantos pedidos existen actualmente

//FUNCIONES
void registrarPedido() {
    if(total >= MAX) { //Verifica si el vector está lleno
        cout << "Límite de pedidos alcanzado" << endl;
        return;
    }
    int nuevoID; //Se guardará el ID que se ingrese 
    bool repetido; //Para saber si el ID ya existe o todavía no

    do { //Ciclo mientras el ID sea repetido
        repetido = false;
        cout << "Ingrese el ID: ";
        cin >> nuevoID;

        for(int i = 0; i < total; i++) { //Recorre los pedidos que ya existen
            if(pedidos[i].id == nuevoID) { //Compara los IDs existentes con el ID ingresado
                cout << "ID ya existente, ingrese otro." << endl;
                repetido = true;
                break;
            }
        }
    } while(repetido);

    pedidos[total].id = nuevoID; //Guarda el ID válido después de verificar si no se repite
    cout << "Cliente: ";
    cin >> pedidos[total].cliente;
    
    cout << "Producto: ";
    cin >> pedidos[total].producto;

    cout << "Cantidad: ";
    cin >> pedidos[total].cantidad;

    cout << "Precio: ";
    cin >> pedidos[total].precio;

    total++; //Aumenta el contador de pedidos registrados

    cout << "Pedido registrado exitosamente" << endl;
    cout << "" << endl;
}

void mostrarPedidos() {
    cout << "======== LISTA DE PEDIDOS ========" << endl;

    for(int i = 0; i < total; i++) { //Bucle for para recorrer todos los pedidos
        cout << "ID: " << pedidos[i].id << endl;
        cout << "Cliente: " << pedidos[i].cliente << endl;
        cout << "Producto: " << pedidos[i].producto << endl;
        cout << "Cantidad: " << pedidos[i].cantidad << endl;
        cout << "Precio: $" << pedidos[i].precio << endl;
        cout << "Total: $" << pedidos[i].cantidad * pedidos[i].precio << endl;//Se multiplica la cantidad por el precio para saber el total
        cout << "=================================" << endl;
    }
    cout << "" << endl;
}
void buscarPedido() {
    int id;
    bool encontrado = false;

    cout << "Ingrese ID del pedido que desea buscar: ";
    cin >> id;
    cout << "" << endl;

    for(int i = 0; i < total; i++) { //Recorre todos los pedidos
        if(pedidos[i].id == id) { //Para ver si el ID coincide

            cout << "Pedido encontrado" << endl;
            cout << "Cliente: " << pedidos[i].cliente << endl;
            cout << "Producto: " << pedidos[i].producto << endl;
            cout << "Cantidad: " << pedidos[i].cantidad << endl;
            cout << "Precio: $" << pedidos[i].precio << endl;

            encontrado = true;
        }
    }
    if(!encontrado) //Si el ID no coincide
        cout << "Pedido no encontrado" << endl;
        cout << "" << endl;
}

void modificarPedido() {
    int id;

    cout << "Ingrese ID del pedido a modificar: ";
    cin >> id;
    cout << "" << endl;

    for(int i = 0; i < total; i++) {
        if(pedidos[i].id == id) {

            cout << "Nuevo cliente: ";
            cin >> pedidos[i].cliente;

            cout << "Nuevo producto: ";
            cin >> pedidos[i].producto;

            cout << "Nueva cantidad: ";
            cin >> pedidos[i].cantidad;

            cout << "Nuevo precio: ";
            cin >> pedidos[i].precio;

            cout << "Pedido modificado" << endl;
            cout << "" << endl;
            return;
        }
    }
    cout << "Pedido no encontrado" << endl;
    cout << "" << endl;
}

void eliminarPedido() {
    int id;

    cout << "Ingrese ID del pedido a eliminar: ";
    cin >> id;
    cout << "" << endl;

    for(int i = 0; i < total; i++) {
        if(pedidos[i].id == id) {

            for(int j = i; j < total-1; j++) { //Mueve los pedidos más arriba para llenar el espacio del pedido que se eliminó
                pedidos[j] = pedidos[j+1];
            }
            total--; //Reduce el número de pedidos

            cout << "Pedido eliminado exitosamente" << endl;
            cout << "" << endl;
            return;
        }
    }
    cout << "Pedido no encontrado" << endl;
    cout << "" << endl;
}

void reporteFinal() {
    float totalVentas = 0; //Acumula el dinero total

    for(int i = 0; i < total; i++) {
        totalVentas += pedidos[i].cantidad * pedidos[i].precio;//Suma el dinero de cada pedido realizado
    }

    cout << "======== REPORTE FINAL ========" << endl;
    cout << "Total de pedidos: " << total << endl;
    cout << "Total de ventas: $" << totalVentas << endl;
    cout << "" << endl;
}

//PROGRAMA PRINCIPAL
int main() {

    // 10 registros iniciales
    pedidos[0] = {1,"Juan","Cafe",1,1.50};
    pedidos[1] = {2,"Luis","Capuccino",1,3.00};
    pedidos[2] = {3,"Maria","Latte",3,2.50};
    pedidos[3] = {4,"Jose","Te",2,1.00};
    pedidos[4] = {5,"Sofia","Cafe",4,1.50};
    pedidos[5] = {6,"Victor","Chocolate",3,2.00};
    pedidos[6] = {7,"Mary","Capuccino",2,3.00};
    pedidos[7] = {8,"Annthony","Latte",2,2.50};
    pedidos[8] = {9,"Dayana","Te",1,1.00};
    pedidos[9] = {10,"Ismael","Chocolate",3,2.00};

    int opcion; //Guarda la opción que se escogió

    do { //Repite el menú hasta que se escoja "Salir"

        cout << "======== CAFETERIA ========" << endl;
        cout << "1. Registrar pedido" << endl;
        cout << "2. Mostrar pedidos" << endl;
        cout << "3. Buscar pedido" << endl;
        cout << "4. Modificar pedido" << endl;
        cout << "5. Eliminar pedido" << endl;
        cout << "6. Reporte final" << endl;
        cout << "7. Salir" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion) { //Se ejecuta dependiendo la opción que se escogió

            case 1:
                registrarPedido();
                break;

            case 2:
                mostrarPedidos();
                break;

            case 3:
                buscarPedido();
                break;

            case 4:
                modificarPedido();
                break;

            case 5:
                eliminarPedido();
                break;

            case 6:
                reporteFinal();
                break;

            case 7:
                cout << "Saliendo del sistema" << endl;
                break;

            default:
                cout << "Opcion invalida" << endl;
        }

    } while(opcion != 7); //El programa se repite hasta que se escoja el 7

    return 0;
}
