#ifndef CENTRAL_MONITORAMENTO_H
#define CENTRAL_MONITORAMENTO_H

#include <string>

#include "sensor.h"

using namespace std;

class CentralMonitoramento{

private:
    Sensor _sensores[10];
    int _numSensores;

public:
    CentralMonitoramento();
    void adicionarSensor(Sensor sensor);
    void listarSensoresEDados();
    int adicionarDadoAoSensor(string nome, DadoSensor dado);
    void listarMediasMoveis();
};

#endif // CENTRAL_MONITORAMENTO_H