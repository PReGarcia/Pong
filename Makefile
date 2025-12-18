# 1. Definimos el compilador
CXX = g++

# 2. Flags de compilación
# -std=c++17: Usar C++ moderno
# -Wall: Que nos avise de todos los "warnings" (errores posibles)
# -Iinclude: Dónde buscar tus archivos .h (Header files)
CXXFLAGS = -std=c++17 -Wall -Wno-missing-braces -Iinclude

# 3. Directorios y Archivos
SRC_DIR = src
BUILD_DIR = build
LIB_DIR = lib

# Busca todos los archivos .cpp dentro de la carpeta src
SOURCES = $(wildcard $(SRC_DIR)/*.cpp)

# 4. Configuración de Librerías (LA PARTE IMPORTANTE)

# --- OPCIÓN B: LINUX (Descomenta estas lineas si usas Linux) ---
 LIBS = -L$(LIB_DIR) -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
 EXTENSION = 

# Nombre del ejecutable final
TARGET = $(BUILD_DIR)/pong$(EXTENSION)

# 5. La Regla Principal (Lo que pasa cuando escribes 'make')
all: create_build_dir
	$(CXX) $(SOURCES) -o $(TARGET) $(CXXFLAGS) $(LIBS)
	@echo "---------------------------------------"
	@echo "¡Compilado con éxito! Ejecuta: $(TARGET)"
	@echo "---------------------------------------"

# Regla para crear la carpeta build si no existe
create_build_dir:
	@mkdir -p $(BUILD_DIR)

# Regla para limpiar (borrar el ejecutable antiguo)
clean:
	rm -f $(BUILD_DIR)/*

# ... (El resto de reglas 'all', 'create_build_dir', 'clean' igual que antes)
