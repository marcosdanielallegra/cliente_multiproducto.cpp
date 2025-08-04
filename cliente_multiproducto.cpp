#include <iostream>
#include <stdlib.h>
using namespace std;

struct Cliente
{
    string nombre;
    int id;
    int cantidad_productos_comprados = 0;
    string* nombres_productos_comprados = nullptr;
    int* calificaciones_dadas_productos = nullptr;
    float* precios_pagados_producto = nullptr;
};

void pedir_datos(Cliente* clientes, int cantidad_clientes)
{
    for (int i = 0; i < cantidad_clientes; i++)
    {
        cout<<"Ingrese el nombre del cliente: "; cin>>clientes[i].nombre;
        cout<<"Ingrese el id del cliente: "; cin>>clientes[i].id;
        cout<<"Ingrese la cantidad de productos comprados por ese cliente: "; cin>>clientes[i].cantidad_productos_comprados;
        clientes[i].nombres_productos_comprados = new string[clientes[i].cantidad_productos_comprados];
        clientes[i].calificaciones_dadas_productos = new int[clientes[i].cantidad_productos_comprados];
        clientes[i].precios_pagados_producto = new float[clientes[i].cantidad_productos_comprados];
        for (int j = 0; j < clientes[i].cantidad_productos_comprados; j++)
        {
            cout<<"Ingrese el nombre de los "<<clientes[i].cantidad_productos_comprados<<" productos comprados: "; cin>>clientes[i].nombres_productos_comprados[j];
            cout<<"Ingrese la calificacion del producto comprado: "<<clientes[i].nombres_productos_comprados[j]<<": "; cin>>clientes[i].calificaciones_dadas_productos[j];
            cout<<"Ingrese el precio del producto comprado: "<<clientes[i].nombres_productos_comprados[j]<<": "; cin>>clientes[i].precios_pagados_producto[j];
        }
    }
}

void mostrar_datos(Cliente* clientes, int cantidad_clientes){
    for (int i = 0; i < cantidad_clientes; i++) {
        float precio_mas_alto = 0;
        string nombre_producto_mas_caro;
        float suma_calificaciones = 0;
        float promedio_calificacion;
        int divisor = clientes[i].cantidad_productos_comprados;
        int total_gastado =0;
        
        for (int j = 0; j < clientes[i].cantidad_productos_comprados; j++){
            total_gastado += clientes[i].precios_pagados_producto[j];
        }
        
        for (int h = 0; h < clientes[i].cantidad_productos_comprados; h++)
        {
            suma_calificaciones += clientes[i].calificaciones_dadas_productos[h];
        }

        for (int k = 0; k < clientes[i].cantidad_productos_comprados; k++)
        {
            if (clientes[i].precios_pagados_producto[k] > precio_mas_alto)
            {
                precio_mas_alto = clientes[i].precios_pagados_producto[k];
                nombre_producto_mas_caro = clientes[i].nombres_productos_comprados[k];
            }
        }
        promedio_calificacion = suma_calificaciones / divisor;


        cout<<"Nombre del cliente: "<<clientes[i].nombre<<endl;
        cout<<"El id del cliente es: "<<clientes[i].id<<endl;
        cout<<"El total gastado por el cliente fue: "<<total_gastado<<endl;
        cout<<"El promedio de calificacion que le da a los productos comprados fue: "<<promedio_calificacion<<endl;
        cout<<"El producto mas caro que compro el cliente fue: "<<nombre_producto_mas_caro<<", con precio: "<<precio_mas_alto<<endl;
    } 
}

void mostrar_ultimo(Cliente* clientes, int cantidad_clientes) {
    string nombre_cliente_que_mas_gasto;
    string nombre_cliente_mayor_promedio;
    int mayor_total_gastado = 0;
    float promedio = 0;
    float peor_promedio = 999;
    float mostrar =0;
    for (int i = 0; i < cantidad_clientes; i++)
    {
        float total_gastado_por_cliente =0;
        for (int j = 0; j < clientes[i].cantidad_productos_comprados; j++)
        {
            total_gastado_por_cliente += clientes[i].precios_pagados_producto[j];
        }
        if (total_gastado_por_cliente > mayor_total_gastado)
        {
            nombre_cliente_que_mas_gasto = clientes[i].nombre;
            mayor_total_gastado = total_gastado_por_cliente;
        }   

        int divisor = clientes[i].cantidad_productos_comprados;
        float suma_total_calificaciones =0;
        for (int h = 0; h < clientes[i].cantidad_productos_comprados; h++)
        {
            suma_total_calificaciones += clientes[i].calificaciones_dadas_productos[h];
        }
        promedio = suma_total_calificaciones / divisor;
        
        if (promedio < peor_promedio)
        {
            nombre_cliente_mayor_promedio = clientes[i].nombre;
            mostrar = promedio;
        }
        
    }
    cout<<"El cliente que mas gasto fue: "<<nombre_cliente_que_mas_gasto<<" con un gasto total de: "<<mayor_total_gastado<<endl;
    cout<<"El cliente con menos satisfaccion en promedio de calificacion de compras fue: "<<nombre_cliente_mayor_promedio<<" con un promedio de: "<<mostrar<<endl;

}

int main()
{
    int cantidad_clientes;
    cout<<"Ingrese la cantidad de clientes que quiere: "; cin>>cantidad_clientes;
    Cliente* clientes = new Cliente[cantidad_clientes];

    pedir_datos(clientes,cantidad_clientes);
    mostrar_datos(clientes,cantidad_clientes);
    mostrar_ultimo(clientes,cantidad_clientes);

    for (int i = 0; i < cantidad_clientes; i++) {
        delete[] clientes[i].nombres_productos_comprados;
    }

    for (int i = 0; i < cantidad_clientes; i++) {
        delete[] clientes[i].calificaciones_dadas_productos;
    }

    for (int i = 0; i < cantidad_clientes; i++) {
        delete[] clientes[i].precios_pagados_producto;
    }
    delete[] clientes;
    return 0;
}