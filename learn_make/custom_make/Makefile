CXX = g++
CXXFLAGS = -std=c++17 

TARGET = calculator
SRCS = $(wildcard *.cpp)
OBJS = $(SRCS:.cpp=.o)

$(TARGET): $(OBJS)
$(CXX) $(OBJS) -o $@

$.o: %.cpp calculator.h
$(CXX) $(CXXFLAGS) -c $< -o $@

runs: $(TARGET)
./$(TARGET)


