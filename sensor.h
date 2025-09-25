#ifndef SENSOR_H
#define SENSOR_H

#include <string>
#include <vector>

#include "dado_sensor.h"

using namespace std;

class Sensor {
private:
    vector<DadoSensor> _dados;
    std::string _nome_sensor;


public:
    Sensor(string nome_sensor);
    string getNomeSensor();
    void adicionarDado(DadoSensor dado);
    void listarDados();
    void listarMediaMovel();
};

#endif // SENSOR_H