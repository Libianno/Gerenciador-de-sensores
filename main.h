#ifndef MAIN_H
#define MAIN_H

#include "central_monitoramento.h"

void adicionar_sensor(CentralMonitoramento*);
void adicionar_dado(CentralMonitoramento*);
void precarregar_dados(CentralMonitoramento*);
void listarMediasMoveis(CentralMonitoramento*);
void listarSensoresOrdenados(CentralMonitoramento*);
void estimarProximaMedida(CentralMonitoramento*);

int main();

#endif // MAIN_H
