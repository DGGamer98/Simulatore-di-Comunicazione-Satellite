#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <cmath>
#include <iomanip>

#include "Satellite.cpp"
#include "AntennaParabolica.cpp"

int main()
{
    srand(time(nullptr)); // inizializza numeri causuali

    Satellite sat1("SAT-ORBIX", 35786.0, 3.07);
    AntennaParabolica ground1("Ground Station Alpha", 180.0, 45.0);

    std::cout << "=== Simulatore comunicazione satellie/antenna === \n\n";

    sat1.accendi();
    ground1.accendi();

    this_thread::sleep_for(chrono::milliseconds(800));

    // Mostra stato iniziale
    sat1.mostraStato();
    ground1.mostraStato();

    // Invio telemetria
    sat1.inviaTelemetria();

    // Simula comunicazione bidirezionale
    ground1.riceviTelemetria(sat1);
    ground1.calcolaRanging(sat1);

    cout << "\n Comunicazione completata con successo!\n";
    cout << "Terminazione connessione... ";
    for (int i = 0; i < 3; ++i)
    {
        cout << ".";
        cout.flush();
        this_thread::sleep_for(chrono::milliseconds(400));
    }
    cout << " \n";

    return 0;
}
