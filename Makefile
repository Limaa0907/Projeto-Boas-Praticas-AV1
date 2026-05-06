CXX = g++

CXXFLAGS = -Wall -Wextra -std=c++17 -Iinclude

SRC_DIR = src
OBJ_DIR = output
INCLUDE_DIR = include

SRC = $(SRC_DIR)/NewsSystem.cpp main.cpp
OBJ = $(OBJ_DIR)/NewsSystem.o $(OBJ_DIR)/main.o

TARGET = $(OBJ_DIR)/app

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR)/main.o: main.cpp
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

run: all
	./$(TARGET)
