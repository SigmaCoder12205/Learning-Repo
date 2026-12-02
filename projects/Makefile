CXX      := g++
CXXFLAGS := -Wall -Wextra -std=c++17 -I.. -MMD -MP

<<<<<<< HEAD
TARGET = banking_program/banking
SOURCES = banking_program/banking.cpp
HEADERS =
=======
TARGET   := banking
SRCS     := banking_program/banking.cpp dynamic_value.cpp
OBJS     := $(SRCS:.cpp=.o)
DEPS     := $(OBJS:.o=.d)
>>>>>>> a51a056 (Just coded in banking)

.PHONY: all run clean

all: $(TARGET)

# Link object files into the final executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@

# Compile each .cpp into a .o file
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Compile (if needed) and immediately run
run: $(TARGET)
	./$(TARGET)

# Remove compiled binaries, object files, and dependency files
clean:
	rm -f $(TARGET) $(OBJS) $(DEPS)

# Automatically rebuild if any .h file changes
-include $(DEPS)
