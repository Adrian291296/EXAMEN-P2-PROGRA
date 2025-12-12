#include <stdio.h>
#include "biblioteca.h"

int main()
{
    Reserva misReservas[NUM_RESERVAS];

    printf("=== SISTEMA DE RESERVAS - PLAYA SOL Y ARENA ===\n");

    // Registrar 3 reservas
    for (int i = 0; i < NUM_RESERVAS; i++)
    {
        registrarReserva(&misReservas[i], i + 1);
    }

    // Mostrar todas las reservas registradas
    printf("\n=== RESERVAS REGISTRADAS ===\n");
    for (int i = 0; i < NUM_RESERVAS; i++)
    {
        mostrarReserva(&misReservas[i]);
    }

    // Calcular y mostrar resumen de ganancias
    printf("\n=== RESUMEN DE GANANCIAS ===\n");

    float gananciaTotal = calcularGananciaTotal(misReservas, NUM_RESERVAS);
    printf("Ganancia total: $%.2f\n", gananciaTotal);

    mostrarResumenGanancias(misReservas, NUM_RESERVAS);

    printf("\nGracias por usar el sistema\n");

    return 0;
}
