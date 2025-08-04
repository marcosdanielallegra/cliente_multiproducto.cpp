# Cliente Multiproducto - C++

## Descripción
Este programa simula un sistema que registra múltiples clientes, cada uno con varios productos comprados. Utiliza estructuras (`struct`) con arrays dinámicos para almacenar y procesar la información ingresada por el usuario.

## Funcionalidades principales
- Carga de múltiples clientes con:
  - Nombre
  - ID
  - Cantidad de productos comprados
  - Nombre, calificación y precio de cada producto
- Cálculo automático de:
  - Total gastado por cada cliente
  - Promedio de calificación de productos
  - Producto más caro comprado por cliente
- Identificación del:
  - Cliente que más gastó
  - Cliente con menor promedio de calificación (satisfacción)

## Técnicas utilizadas
- Manejo de memoria dinámica con `new` y `delete`
- Uso de `struct` con arrays dinámicos internos
- Lógica de negocios básica para estadísticas de consumo
- Buenas prácticas en recorridos de arrays y liberación de recursos

## Compilación
Compilar con cualquier compilador C++ moderno:
```bash
g++ cliente_multiproducto.cpp -o cliente_multiproducto
