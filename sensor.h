#ifndef SENSOR_H
#define SENSOR_H

#include <string>

#include "dado_sensor.h"

using namespace std;

class Sensor
{
private:
    DadoSensor _dados[20];
    std::string _nome_sensor;
    int _numDados;


public:
    Sensor();
    Sensor(string nome_sensor);
    string getNomeSensor();
    void adicionarDado(DadoSensor dado);
    void listarDados();
    void listarMediaMovel();
};

#endif // SENSOR_H