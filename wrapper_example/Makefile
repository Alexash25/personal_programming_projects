# compiler
CXX := g++

CXXFLAGS := -std=c++17

ifeq ($(OS),Windows_NT)
	EXEEXT := .exe
else
	EXEEXT :=
endif

TARGET := wrapper$(EXEEXT)

SRC := main.cpp src/wrapper.cpp

OBJS = ${SRC:.cpp=.o}

all: $(TARGET)

$(TARGET) : $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# clean rule to remove generated files
clean:
	rm -f $(TARGET1) $(OBJS1) $(OBJS2)