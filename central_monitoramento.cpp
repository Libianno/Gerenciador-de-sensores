#include "central_monitoramento.h"

CentralMonitoramento::CentralMonitoramento() {}

void CentralMonitoramento::adicionarSensor(Sensor sensor){
    _sensores.push_back(sensor);
}

void CentralMonitoramento::listarSensoresEDados(){
    cout << "Sensores cadastrados: " << endl;
    for (size_t i = 0; i < _sensores.size(); i++) {
        cout << "Sensor " << i + 1 << " - " <<
        _sensores[i].getNomeSensor() << endl;
        _sensores[i].listarDados();
        cout << endl;
    }
    cout << endl;
}

int CentralMonitoramento::adicionarDadoAoSensor(string nome, DadoSensor dado) {
    for (size_t i = 0; i < _sensores.size(); i++) {
        if (_sensores[i].getNomeSensor() == nome) {
            _sensores[i].adicionarDado(dado);
            return 1;
        }
    }
    return 0;
}

void CentralMonitoramento::listarMediasMoveis(){
    cout << "Médias móveis dos sensores: " << endl;
    for (size_t i = 0; i < _sensores.size(); i++) {
        _sensores[i].listarMediaMovel();
        cout << endl;
    }
}