#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#define MAX_CLIENTE 41
#define NUM_RESERVAS 3

// Definición de la estructura Reserva
typedef struct
{
    int numero;
    char cliente[MAX_CLIENTE];
    int personas;
    float precioDia;
} Reserva;

// Prototipos de funciones
void registrarReserva(Reserva *reserva, int indice);
void mostrarReserva(const Reserva *reserva);
float calcularGanaciaTotal(const Reserva reservas[], int numReservas);
void mostrarResumenGanancias(const Reserva reservas[], int numReservas);

#endif // BIBLIOTECA_H
