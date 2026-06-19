#include<iostream>
#include<string>
#include <iomanip> //Necesario para set precision y fixed
#include <limits> // Necesario para numeric_limits

using namespace std;

//-------------------------
//  DEFINICION DE CLASE * *
//-------------------------

class Producto {
    private: //Protección por encapsulamiento
    string codigoProducto; //Atributos
    string nombreProducto;
    double precioUnitario;
    int cantidadStock;

    public:

    //-------------------------------
    // DEFINICION DE CONSTRUCTOR  * *
    //-------------------------------
    
    /** PARAMETROS
     * Construye un nuevo objeto Producto.
     * @param codigoProductoArg Identificador único del producto.
     * @param nombreProductoArg Nombre descriptivo del producto.
     * @param precioUnitarioArg Costo por unidad.
     * @param cantidadStockArg Cantidad disponible en inventario.
     */
    Producto(string codigoProductoArg = "", 
    string nombreProductoArg = "", double precioUnitarioArg = 0.0,
    int cantidadStockArg = 0); //Declaración de tipos de datos para argumentos

    //---------------------------------------
    // DEFINICION DE METODOS DE LA CLASE  * *
    //---------------------------------------

    //SETTERS
    void setCodigoProducto(string codigoProductoArg);
    void setNombreProducto(string nombreProductoArg);
    void setPrecioUnitario(double precioUnitarioArg);
    void setCantidadStock(int cantidadStockArg);  
    
    //GETTERS 
    string getCodigoProducto() const; //const porque no modifican el atributo, solo lo leen
    string getNombreProducto() const;
    double getPrecioUnitario() const;
    int getCantidadStock() const;

    //METODOS DE OPERACION 

    /**
     * Registra una entrada o salida de inventario.
     * @param cantidadUnidades Cantidad de unidades a procesar.
     * @param esVenta true si es una venta (salida), false si es una compra (entrada).
     */
    void registrarTransacción(int cantidadUnidades, bool esVenta);

    //METODOS DE CALCULO 
    double calcularValorInventario() const;

    //METODOS DE IMPRESION 
    void mostrarDetallesProducto() const;

};

    //---------------------
    //  LOGICA MODULAR  * *
    //---------------------

    //LOGICA DEL CONSTRUCTOR
    Producto::Producto(string codigoProductoArg, 
        string nombreProductoArg, double precioUnitarioArg,
        int cantidadStockArg): 
        codigoProducto(codigoProductoArg), nombreProducto(nombreProductoArg),
        precioUnitario(precioUnitarioArg), cantidadStock(cantidadStockArg)  {} //Lista de inicialización por eficiencia

    //LOGICA DE METODOS 

    //SETTERS
    void Producto::setCodigoProducto(string codigoProductoArg) {
        codigoProducto = codigoProductoArg;
    }

    void Producto::setNombreProducto(string nombreProductoArg) {
        nombreProducto = nombreProductoArg;
    }

    void Producto::setPrecioUnitario(double precioUnitarioArg) {
        if (precioUnitarioArg > 0) { // Lógica de protección
            precioUnitario = precioUnitarioArg;
        } else {
            cout <<"\nError 101: El precio no puede ser menor a cero.\n";
        }
    }

    void Producto::setCantidadStock(int cantidadStockArg) {
        if (cantidadStockArg >= 0) { // Lógica de protección
            cantidadStock = cantidadStockArg;
        } else {
            cout <<"\nError 102: La cantidad no puede ser menor a cero.\n";
        }

    }
    
        /**
         * Nota de mejora futura: Separar la lógica de validación de los métodos.
         */

    //GETTERS 
    string Producto::getCodigoProducto() const { return codigoProducto; } //Obtienen el valor que les corresponde
    string Producto::getNombreProducto() const { return nombreProducto; }
    double Producto::getPrecioUnitario() const { return precioUnitario; }
    int Producto::getCantidadStock() const { return cantidadStock; }

    
    //METODOS DE OPERACION
    void Producto::registrarTransacción(int cantidadUnidades, bool esVenta) {
        if (!esVenta) { 
            // CASO COMPRA:
            cantidadStock += cantidadUnidades;
            cout << "\nCompra registrada exitosamente.\n";
        } 
        else if (cantidadStock >= cantidadUnidades) {
            // CASO VENTA:
            cantidadStock -= cantidadUnidades;
            cout << "\nHas hecho una venta exitosa.\n";
        } 
        else {
            // CASO ERROR: Piso común
            cout << "\nError 103: Stock insuficiente para la venta.\n";
        }
    }
    
    //METODOS DE CALCULO 
    double Producto::calcularValorInventario() const{
        double valorTotal;
        valorTotal= precioUnitario*cantidadStock;
        return valorTotal; //Asume el producto según la posición del puntero
                                //dictado en el control de flujo en main()      
    }

    //METODOS DE IMPRESION 
    void Producto::mostrarDetallesProducto() const {
    cout << "\n--- Producto: " << nombreProducto << " ---" << endl;
    cout << "=========================" << endl;
    cout << "Código: " << codigoProducto << endl;
    cout << "Precio: $" << precioUnitario << endl;
    cout << "Stock disponible: " << cantidadStock << endl;
    cout << "Valor total en inventario: $" << calcularValorInventario() << endl;
    cout << "=========================" << endl;
    }


    //------------------------------------
    //  CONTROL DE FLUJO: METODO MAIN  * *
    //------------------------------------

    enum MenuOpciones {
    VER_DETALLES = 1,
    REGISTRAR_COMPRA,
    REGISTRAR_VENTA,
    ACTUALIZAR_PRECIO,
    SALIR
    };

    void displayMenu() { //Interfaz de inicio
    cout << "\n--- GESTOR DE INVENTARIO ---" << endl;
    cout << VER_DETALLES << ". Ver detalles del producto" << endl;
    cout << REGISTRAR_COMPRA << ". Registrar compra (Entrada)" << endl;
    cout << REGISTRAR_VENTA << ". Registrar venta (Salida)" << endl;
    cout << ACTUALIZAR_PRECIO << ". Actualizar precio" << endl;
    cout << SALIR << ". Salir" << endl;
    cout << "Seleccione una opcion: ";
    }

    int main() {
    // Configuración para formato monetario
    cout << fixed << setprecision(2);
    
    Producto miProducto("LPT-001", "Laptop Gamer", 1200.50, 10);
    int opcion;
    int cantidad;
    double nuevoPrecio;

    do { //Hacer display mínimo una vez, a ejecutar el programa
        
        displayMenu();
        // Validación de entrada para la opción
        if (!(cin >> opcion)) {
            cout << "\nError: Entrada no válida. Por favor, ingrese un número." << endl;
            cin.clear(); // Limpia el estado de error de cin
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Descarta el valor incorrecto del búfer
            opcion = 0; // Asignamos un valor que no sea ninguna opción del menú
            continue; // Volvemos al inicio del bucle
        }

        switch (opcion) {
            case VER_DETALLES:
                miProducto.mostrarDetallesProducto();
                break;
            case REGISTRAR_COMPRA:
                cout << "Ingrese cantidad a comprar: ";
                cin >> cantidad;
                miProducto.registrarTransacción(cantidad, false);
                break;
            case REGISTRAR_VENTA:
                cout << "Ingrese cantidad a vender: ";
                cin >> cantidad;
                miProducto.registrarTransacción(cantidad, true);
                break;
            case ACTUALIZAR_PRECIO:
                cout << "Ingrese nuevo precio: ";
                cin >> nuevoPrecio;
                miProducto.setPrecioUnitario(nuevoPrecio);
                break;
            case SALIR:
                cout << "Saliendo del sistema..." << endl;
                break;
            default:
                cout << "Opcion no valida. Intente de nuevo." << endl;
                break;
        }
    } while (opcion != SALIR);

    return 0;

    }
    
        /**
         * Nota de mejora futura: Agregar método que calcule el valor de todo el inventario mediante un vector.
         */