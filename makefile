# Definición de compoñentes
CC = g++
CFLAGS = -std=c++11 -Wall

# Nome do executable e ruta
TARGET = ./bin/executable

# Arquivos fontes e ruta
SRC = ./src/main.cpp ./src/lectura.cpp ./src/proxecto.cpp ./src/arquivo.cpp # Poñemos todos os arquivos .cpp asociados ao proxecto
OBJ = $(SRC:.cpp=.o)

# Regra principal
$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

# Regra para compilar os arquivos .cpp a .o
%.o: %.cpp ./src/arquivo.h ./src/proxecto.h ./src/estrutura.h ./src/lectura.h # Engadimos dependencia no arquivo de cabeceira
	$(CC) $(CFLAGS) -c $< -o $@

# Limpeza dos arquivos xerados
clean:
	rm -f $(OBJ) $(TARGET)*
