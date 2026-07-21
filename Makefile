# Compiler and Parameters
CXX      := g++
CXXFLAGS := -std=c++20 -Wall -Wextra

# SFML 3 External Binaries Dependencies
LDFLAGS  := -lsfml-graphics -lsfml-window -lsfml-system

# Dynamic tracking compilation matrices
SRC      := main.cpp BouncingBox.cpp PulsingCircle.cpp CursorFollower.cpp
OBJ      := $(SRC:.cpp=.o)
TARGET   := playground

# Default Run Profile
all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(OBJ) -o $(TARGET) $(LDFLAGS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f *.o $(TARGET)

.PHONY: all clean
