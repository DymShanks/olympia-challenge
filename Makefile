# Compiler and Flags
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

# Target Binary
TARGET = describe_object

# Source Files
SRCS = main.cpp ObjectImplementations.cpp

# Default Rule
all: $(TARGET)

# Build Rule
$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRCS)

# Clean Rule
clean:
	rm -f $(TARGET)
