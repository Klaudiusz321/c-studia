
CXX = g++
CXXFLAGS = -Wall -std=c++20
LDFLAGS =

# Directories
ROOT_DIR := $(dir $(realpath $(lastword $(MAKEFILE_LIST))))
OBJ_DIR = $(ROOT_DIR)/obj

SRC = ../main.cpp \
      zad3_test.cpp

OBJ = $(foreach src,$(SRC),$(OBJ_DIR)/$(basename $(notdir $(src))).o)
DEPS = $(OBJ:.o=.d)  # Dependency files for headers

TARGET = zad3_test

INCDIR =
INCLUDES := $(foreach inc,$(INCDIR),-I $(inc))

LIBDIR =
LIBDIRS := $(foreach libdir,$(LIBDIR),-L $(libdir))

N := $(patsubst -j%,%,$(filter -j%,$(MAKEFLAGS)))

all: $(TARGET)

$(OBJ_DIR):
	echo $(ROOT_DIR)
	mkdir -p $@

# Link object files into the final executable
$(TARGET): $(OBJ_DIR) $(OBJ)
	$(CXX) $(OBJ) -o $(TARGET) ${LDFLAGS} ${LIBDIRS}

# Rule to compile .cpp files into .o files, with dependency tracking

vpath %.cpp ../

$(OBJ_DIR)/%_test.o: %_test.cpp
	$(CXX) -c $< -o $@ ${INCLUDES} ${CXXFLAGS} -MMD -MP
	strip $@ --strip-symbol=main

$(OBJ_DIR)/%.o: %.cpp
	$(CXX) -c $< -o $@ ${INCLUDES} ${CXXFLAGS} -MMD -MP

# Clean up object files and executable
clean:
	rm -rf $(OBJ_DIR) $(TARGET)

format:
	clang-format --style=file *.cpp -i

test: $(TARGET)
	./$(TARGET)

# Include the dependency files generated during compilation
-include $(DEPS)

.PHONY: all clean format test
