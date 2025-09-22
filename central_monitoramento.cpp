#include "central_monitoramento.h"

CentralMonitoramento::CentralMonitoramento(){
    _numSensores = 0;
}

void CentralMonitoramento::adicionarSensor(Sensor* sensor){
    _sensores[_numSensores] = sensor;
    _numSensores++;
}

int CentralMonitoramento::adicionarDadoAoSensor(string nome, DadoSensor* dado) {
    for (int i = 0; i < _numSensores; i++) {
        if (_sensores[i]->getNomeSensor() == nome) {
            _sensores[i]->adicionarDado(dado);
            return 1;
        }
    }
    return 0;
}