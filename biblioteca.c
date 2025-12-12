#include "biblioteca.h"
#include "validaciones.h"
#include <stdio.h>
#include <float.h>

void registrarReserva(Reserva *reserva, int indice)
{
    printf("----------Reserva %d ---------\n", indice);
    reserva->numero = getNumeroReservaValido();
    getNombreClienteValido(reserva->cliente);
    reserva->personas = getPersonasValido();
    reserva->precioDia = getPrecioValido();
}

void mostrarReserva(const Reserva *reserva)
{
    printf("Numero: %d | Cliente: %s | Personas: %d | Precio: $%.2f\n",
           reserva->numero, reserva->cliente, reserva->personas, reserva->precioDia);
}

float calcularGananciaTotal(const Reserva reservas[], int numReservas)
{
    float total = 0.0f;
    for (int i = 0; i < numReservas; i++)
    {
        total += reservas[i].precioDia;
    }
    return total;
}

void mostrarResumenGanancias(const Reserva reservas[], int numReservas)
{
    if (numReservas == 0)
    {
        printf("No hay reservas para mostrar un resumen.\n");
        return;
    }

    const Reserva *minReserva = &reservas[0];
    const Reserva *maxReserva = &reservas[0];

    for (int i = 1; i < numReservas; i++)
    {
        if (reservas[i].precioDia < minReserva->precioDia)
        {
            minReserva = &reservas[i];
        }
        if (reservas[i].precioDia > maxReserva->precioDia)
        {
            maxReserva = &reservas[i];
        }
    }

    printf("Reserva con minima ganancia: Numero: %d | Cliente: %s | Precio: $%.2f\n", minReserva->numero, minReserva->cliente, minReserva->precioDia);
    printf("Reserva con maxima ganancia: Numero: %d | Cliente: %s | Precio: $%.2f\n", maxReserva->numero, maxReserva->cliente, maxReserva->precioDia);
}
