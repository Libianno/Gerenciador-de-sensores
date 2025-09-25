#include "sensor.h"

Sensor::Sensor(string nome_sensor)
{
    _nome_sensor = nome_sensor; // _numDados não é mais necessário
};

string Sensor::getNomeSensor()
{
    return _nome_sensor;
};

void Sensor::adicionarDado(DadoSensor dado)
{
    // Com vector, não precisamos mais verificar o limite de 20.
    _dados.push_back(dado);
};

void Sensor::listarDados()
{
    cout << "Dados do sensor " << _nome_sensor << ":" << endl;
    for (size_t i = 0; i < _dados.size(); i++) {
        cout << i + 1 << " - " << _dados[i].getNomeDado() << ": " << _dados[i].getValor() << endl;
    }
};

void Sensor::listarMediaMovel()
{
    cout << "Médias móveis do sensor " << _nome_sensor << ":" << endl;
    for (size_t i = 2; i < _dados.size(); i++) {
        float media = 0;
        for (size_t j = i - 2; j <= i; j++) {
            media += _dados[j].getValor();
        }
        media /= 3;
        cout << i - 1 << " - " << _dados[i].getNomeDado() << ": " << media << endl;
    }
}