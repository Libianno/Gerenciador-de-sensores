#ifndef SENSOR_H
#define SENSOR_H

#include <string>

#include "dado_sensor.h"

using namespace std;

class Sensor
{
private:
    DadoSensor* _dados[20];
    std::string _nome_sensor;
    int _numDados;


public:
    Sensor(string nome_sensor);
    void adicionarDado(DadoSensor* dado);
    string getNomeSensor() const;
};

#endif // SENSOR_H