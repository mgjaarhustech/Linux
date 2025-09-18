CXX			:= g++
CXXFLAGS	:= -std=c++20 -Wall -Wextra -O2

app: main.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

run: app
	./app

clean:
	rm -f app

.PHONEY: run clean