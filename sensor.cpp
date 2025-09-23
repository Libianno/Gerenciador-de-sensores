#include "sensor.h"

Sensor::Sensor(){};

Sensor::Sensor(string nome_sensor)
{
    _nome_sensor = nome_sensor;
    _numDados = 0;
};

string Sensor::getNomeSensor()
{
    return _nome_sensor;
};

void Sensor::adicionarDado(DadoSensor dado)
{
    if (_numDados < 20) {
        _dados[_numDados] = dado;
        _numDados++;
    };
};

void Sensor::listarDados()
{
    cout << "Dados do sensor " << _nome_sensor << ":" << endl;
    for (int i = 0; i < _numDados; i++) {
        cout << i + 1 << " - " << _dados[i].getNomeDado() << ": " << _dados[i].getValor() << endl;
    }
};

void Sensor::listarMediaMovel()
{
    cout << "Médias móveis do sensor " << _nome_sensor << ":" << endl; 
    for (int i = 2; i < _numDados; i++) {
        float media = 0;
        for (int j = i - 2; j < i + 1; j++) {
            media += _dados[j].getValor();
        }
        media /= 3;
        cout << i - 1 << " - " << _dados[i].getNomeDado() << ": " << media << endl;
    }
}