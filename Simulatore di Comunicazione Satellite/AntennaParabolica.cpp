#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <cmath>
#include <iomanip>

#include "DispositivoComunicazione.cpp"

class AntennaParabolica : public DispositivoComunicazione
{
private:
    double azimut;
    double elevazione;

public:
    AntennaParabolica(string nome, bool attivo, double azimu, double elevazione) : DispositivoComunicazione(nome, attivo)
    {
        this->azimut = azimut;
        this->elevazione = elevazione;
    }

    void calcolaRanging(const Satellite &satellite) const
    {
        if (!attivo)
        {
            std::cout << nome << "è spenta, impossibile calcolare il ranging.\n";
            return;
        }

        std::cout << "\n Ricezione del segnale satellite...\n";
        for (int i = 0; i < 5; ++i)
        {
            std::cout << "🔄";
            cout.flush();
            this_thread::sleep_for(chrono::milliseconds(250));
        }

        // Simulazione di un piccolo errore nel segnale
        double errore = (rand() % 100 - 50) / 100.0;
        double distanzaStimata = satellite.getDistanza() + errore;

        cout << "\n[Ranging completato]\n";
        cout << "→ Distanza stimata: " << fixed << setprecision(2) << distanzaStimata << " km\n";
        cout << "→ Azimut: " << azimut << "° | Elevazione: " << elevazione << "°\n";
    }

    void riceviTelemetria(const Satellite &sat) const
    {
        cout << "\n Ricezione dati telemetrici dal satellite...\n";
        this_thread::sleep_for(chrono::seconds(1));
        cout << " Segnale stabile. Lettura parametri...\n";
        cout << "→ Distanza: " << sat.getDistanza() << " km\n";
    }
}