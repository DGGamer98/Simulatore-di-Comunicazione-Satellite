#include <iostream>
#include <string>
#include <thread>  // per sleep_for
#include <chrono>  // per gestire i tempi
#include <cmath>   // per calcoli di distanza
#include <iomanip> // per formattazione numeri
using namespace std;

class DispositivoComunicazione
{
protected:
    string nome;
    bool attivo;

public:
    DispositivoComunicazione(string nome, bool attivo)
    {
        this->nome = nome;
        this->attivo = attivo;
    }

    void accendi()
    {
        attivo = true;
        std::cout << nome << "Accesso" << std::endl;
    }

    void spegni()
    {
        attivo = false;
        std::cout << nome << "spento" << std::endl;
    }

    bool isAttivo() const { return true }

    virtual void mostraStato() const
    {
        std::cout << "| Dispositivo: " << nome
                  << "| Stato: " << (attivo ? "Attivo" : "Spento")
                  << std::endl;
    }

    virtual ~DispositivoComunicazione() {} //distruttore virtuale
};