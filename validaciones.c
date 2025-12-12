#include "validaciones.h"
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void limpiarBufferEntrada()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

int getNumeroReservaValido()
{
    int numero;
    int resultado;
    do
    {
        printf("Ingrese numero (100-999): ");
        resultado = scanf("%d", &numero);
        limpiarBufferEntrada();
        if (resultado != 1 || numero < 100 || numero > 999)
        {
            printf("Error: Ingrese un numero valido entre 100 y 999.\n");
        }
    } while (resultado != 1 || numero < 100 || numero > 999);
    return numero;
}

void getNombreClienteValido(char *nombre)
{
    int esValido;
    do
    {
        esValido = 1;
        printf("Ingrese nombre: ");
        fgets(nombre, 41, stdin);
        nombre[strcspn(nombre, "\n")] = 0; // Eliminar el salto de línea

        if (strlen(nombre) == 0)
        {
            esValido = 0;
            printf("Error: El nombre no puede estar vacio.\n");
            continue;
        }

        for (int i = 0; nombre[i] != '\0'; i++)
        {
            if (!isalpha(nombre[i]) && !isspace(nombre[i]))
            {
                esValido = 0;
                printf("Error: El nombre solo puede contener letras y espacios.\n");
                break;
            }
        }
    } while (!esValido);
}

int getPersonasValido()
{
    int personas;
    int resultado;
    do
    {
        printf("Ingrese personas (1-6): ");
        resultado = scanf("%d", &personas);
        limpiarBufferEntrada();
        if (resultado != 1 || personas < 1 || personas > 6)
        {
            printf("Error: Ingrese un numero de personas entre 1 y 6.\n");
        }
    } while (resultado != 1 || personas < 1 || personas > 6);
    return personas;
}

float getPrecioValido()
{
    float precio;
    int resultado;
    do
    {
        printf("Ingrese precio/dia: ");
        resultado = scanf("%f", &precio);
        limpiarBufferEntrada();
        if (resultado != 1 || precio <= 0)
        {
            printf("Error: Ingrese un precio mayor a 0.\n");
        }
    } while (resultado != 1 || precio <= 0);
    return precio;
}