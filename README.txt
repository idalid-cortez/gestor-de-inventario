==================================================
SISTEMA DE GESTIÓN DE INVENTARIO (C++)
==================================================
INFORMACIÓN DEL DEVELOPER
------------------------
Desarrollado por: Ada Idalid Cortez Cota
Fecha: Mayo 2026

DESCRIPCIÓN DEL PROGRAMA
------------------------
Este programa es una herramienta de consola diseñada en C++ para la administración
eficiente de artículos en un inventario. Implementa los principios fundamentales de la 
Programación Orientada a Objetos (POO), tales como el encapsulamiento de datos, 
el uso de constructores, validación de lógica de negocio y métodos de cálculo 
en tiempo real para el valor total del stock.

El sistema permite:
- Visualizar detalles completos del producto (código, nombre, precio y stock).
- Registrar entradas de mercancía (compras).
- Registrar salidas de mercancía (ventas) con validación de stock disponible.
- Actualizar el precio unitario del artículo.

EJEMPLO DE EJECUCIÓN
--------------------
Al iniciar el programa, se presenta un menú interactivo:

--- GESTOR DE INVENTARIO ---
1. Ver detalles del producto
2. Registrar compra (Entrada)
3. Registrar venta (Salida)
4. Actualizar precio
5. Salir
Seleccione una opcion: 1

--- Producto: Laptop Gamer ---
=========================
Código: LPT-001
Precio: $1200.50
Stock disponible: 10
Valor total en inventario: $12005.00
=========================

(Si el usuario selecciona la opción 3 y solicita 15 unidades):
Seleccione una opcion: 3
Ingrese cantidad a vender: 15

Error 103: Stock insuficiente para la venta.

REQUISITOS DE COMPILACIÓN
-------------------------
- Compilador compatible con C++11 o superior.
- Librerías estándar incluidas: <iostream>, <string>, <iomanip>.