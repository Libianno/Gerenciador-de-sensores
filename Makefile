CPP   = g++
LD  = g++
CPPFLAGS = -Wall
OBJ   = main.o central_monitoramento.o dado_sensor.o sensor.o
BIN   = gerenciador_sensores

all: $(BIN)

.cpp.o:
	$(CPP) $(CPPFLAGS) -c $<

$(BIN): $(OBJ)
	$(LD) -o $@ $(OBJ)

clean:
	rm -f $(OBJ) $(BIN)