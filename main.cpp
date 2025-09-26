#include "main.h"

#include <iostream>
#include <cstdlib>


using namespace std;

void adicionar_sensor(CentralMonitoramento* central){
    cout << "Digite o nome do sensor: " << endl;
    string nome_sensor;
    cin.ignore();
    getline(cin, nome_sensor);
    Sensor sensor (nome_sensor);
    central->adicionarSensor(sensor);
    central->listarSensoresEDados();
};

void adicionar_dado(CentralMonitoramento* central){
    cout << "Digite o nome do sensor a ter um dado adicionado: " << endl;
    string nome_sensor;
    cin.ignore();
    getline(cin, nome_sensor);
    cout << "Digite o nome do dado: " << endl;
    string nome_dado;
    cin.ignore();
    getline(cin, nome_dado);
    cout << "Digite o valor do dado: " << endl;
    float valor_dado;
    cin >> valor_dado;
    DadoSensor dado (nome_dado, valor_dado);
    if (central->adicionarDadoAoSensor(nome_sensor, dado)) {
        cout << "Dado adicionado com sucesso!" << endl;
        central->listarSensoresEDados();
    }
    else {
        cout << "Sensor não encontrado!" << endl;
    }
};

void listarMediasMoveis(CentralMonitoramento* central){
    central->listarMediasMoveis();
};

void listarSensoresOrdenados(CentralMonitoramento* central){
    central->listarMediasMoveis();
    central->ordenaSensores();
    cout << "====== Sensores Ordenados pela Última Média Móvel ======" << endl;
    central->listarSensoresEDados();
    central->listarAnomalias();
};

void estimarProximaMedida(CentralMonitoramento* central){
    cout << "Digite o nome do sensor a ser estimado: " << endl;
    string nome_sensor;
    cin.ignore();
    getline(cin, nome_sensor);
    vector<float> amostras = central->estimarProximaMedida(nome_sensor);
    if (amostras.size() == 0) {
        cout << "Sensor não encontrado!" << endl;
        return;
    }
    cout << "Os coeficientes foram:" << endl;
    cout << "A = " << amostras[0] << endl;
    cout << "B = " << amostras[1] << endl;
    cout << "A amostra é: " << amostras[2] << endl;
};



void precarregar_dados(CentralMonitoramento* central){
    Sensor sensor1 ("Sensor 1");
    Sensor sensor2 ("Sensor 2");
    Sensor sensor3 ("Sensor 3");
    central->adicionarSensor(sensor1);
    central->adicionarSensor(sensor3);
    central->adicionarSensor(sensor2);

    srand(10);
    
    for (int i = 0; i < 8; ++i) {
        central->adicionarDadoAoSensor("Sensor 1", DadoSensor("Temperatura", 25.5 + i * rand() / 1e9));
    }

    for (int i = 0; i < 10; ++i) {
        central->adicionarDadoAoSensor("Sensor 2", DadoSensor("Umidade", 60.0 + i * rand() / 2e9));
    }

    for (int i = 0; i < 12; ++i) {
        central->adicionarDadoAoSensor("Sensor 3", DadoSensor("Pressao", 1013.25 + i * rand() / 5e9));
    }
    cout << "====== Dados Iniciais dos Sensores ======" << endl;
    central->listarSensoresEDados();
    cout << "========================================" << endl << endl;

}

int main(){
    char opcao = 'a';
    CentralMonitoramento central;
    precarregar_dados(&central);
    while (opcao != 0) {
        cout << "Menu da central de monitoramento" << endl;
        cout << "Selecione uma opção:" << endl;
        cout << "1 - Adicionar sensor" << endl;
        cout << "2 - Adicionar dado" << endl;
        cout << "3 - Listar médias móveis" << endl;
        cout << "4 - Listar sensores ordenados" << endl;
        cout << "5 - Estimar próxima medida" << endl;
        cout << "0 - Sair" << endl;
        cin >> opcao;

        switch (opcao)
        {
        case '1':
            adicionar_sensor(&central);
            break;
        case '2':
            adicionar_dado(&central);
            break;
        case '3':
            listarMediasMoveis(&central);
            break;
        case '4':
            listarSensoresOrdenados(&central);
            break;
        case '5':
            estimarProximaMedida(&central);
            break;
        case '0':
            cout << "Saindo..." << endl;
            exit(0);
            break;
        default:
            cout << "Opção inválida" << endl;
            break;
        }
    }
}