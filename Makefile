# Compiler
CXX = g++

# Compiler flags
CXXFLAGS = -std=c++11 -Wall -I.

# Source files
SRCS = main.cpp central_monitoramento.cpp dado_sensor.cpp sensor.cpp

# Object files
OBJS = $(SRCS:.cpp=.o)

# Executable name
TARGET = gerenciador_sensores

# Default rule
all: $(TARGET)

# Rule to link the object files into the executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

# Rule to compile the source files into object files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean rule
clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
