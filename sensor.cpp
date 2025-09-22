#include "sensor.h"

Sensor::Sensor(string nome_sensor)
{
    _nome_sensor = nome_sensor;
    _numDados = 0;
}

void Sensor::adicionarDado(DadoSensor* dado)
{
    if (_numDados < 20) {
        _dados[_numDados] = dado;
        _numDados++;
    }
}

string Sensor::getNomeSensor() const
{
    return _nome_sensor;
}