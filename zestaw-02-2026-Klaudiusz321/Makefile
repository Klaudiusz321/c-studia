execs = zad1 zad2 zad3 zad4 zad5

CXXFLAGS = -std=c++20

all: $(execs)
.PHONY: all

clean:
	rm -v $(execs)

% : %.cpp
	$(CXX) $(CXXFLAGS) $< -o $@