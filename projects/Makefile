CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Wpedantic -g

TARGET = banking_program/banking
SOURCES = banking_program/banking.cpp
HEADERS =

$(TARGET): $(SOURCES) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: run clean