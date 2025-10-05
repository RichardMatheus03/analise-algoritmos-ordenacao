# Compilador
CXX = g++
CXXFLAGS = -Wall -Wextra -g3 -std=c++17

# Diretórios
SRC_DIR = .
OUT_DIR = output

# Arquivos fonte e objetos
SRCS = $(wildcard $(SRC_DIR)/*.cpp)
OBJS = $(SRCS:$(SRC_DIR)/%.cpp=$(OUT_DIR)/%.o)

# Nome do executável final
TARGET = $(OUT_DIR)/coleta_metricas

# Regra principal
all: $(TARGET)

# Como gerar o executável
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@

# Como compilar cada .cpp em .o
$(OUT_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OUT_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Limpar arquivos gerados
clean:
	rm -rf $(OUT_DIR)/*.o $(TARGET)

# Recompilar do zero
rebuild: clean all
