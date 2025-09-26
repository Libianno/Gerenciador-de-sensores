#ifndef SENSOR_H
#define SENSOR_H

#include <string>
#include <vector>
#include <cmath>

#include "dado_sensor.h"

using namespace std;

class Sensor {
private:
    vector<DadoSensor> _dados;
    vector<float> _medias_moveis;
    string _nome_sensor;
    vector<float> calcularSomatorios(vector<DadoSensor> vetor);
    vector<float> calcularSomatoriosDosProdutos(vector<DadoSensor> vetor);

public:
    Sensor(string nome_sensor);
    string getNomeSensor();
    void adicionarDado(DadoSensor dado);
    void listarDados();
    void gerarMediaMovel();
    void listarMediasMoveis();
    bool verificaVariacaoAnormal();
    float getUltimaMediaMovel();
    vector<float> estimarProximaMedida();
};

#endif // SENSOR_H