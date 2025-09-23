#include "central_monitoramento.h"

CentralMonitoramento::CentralMonitoramento(){
    _numSensores = 0;
}

void CentralMonitoramento::adicionarSensor(Sensor sensor){
    _sensores[_numSensores] = sensor;
    _numSensores++;
}

void CentralMonitoramento::listarSensoresEDados(){
    cout << "Sensores cadastrados: " << endl;
    for (int i = 0; i < _numSensores; i++) {
        cout << "Sensor " << i + 1 << " - " << 
        _sensores[i].getNomeSensor() << endl;
        _sensores[i].listarDados();
        cout << endl;
    }
    cout << endl;
}

int CentralMonitoramento::adicionarDadoAoSensor(string nome, DadoSensor dado) {
    for (int i = 0; i < _numSensores; i++) {
        if (_sensores[i].getNomeSensor() == nome) {
            _sensores[i].adicionarDado(dado);
            return 1;
        }
    }
    return 0;
}

void CentralMonitoramento::listarMediasMoveis(){
    cout << "Médias móveis dos sensores: " << endl;
    for (int i = 0; i < _numSensores; i++) {
        _sensores[i].listarMediaMovel();
        cout << endl;
    }
}