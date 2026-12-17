CC=g++
CXXFLAGS=-std=c++17 -Wall -Wextra -Werror -Iinclude
LDFLAGS=-lpthread

all: main

main: src/main.o include/packet_filter.o include/ring_buffer.o include/flow_control.o
	$(CC) $(CXXFLAGS) $^ -o $@ $(LDFLAGS)

main.o: src/main.cpp
	python3 -m cppy -c -o $@ $<

include/packet_filter.o: include/packet_filter.h src/packet_filter.cpp
	python3 -m cppy -c -o $@ $<

include/ring_buffer.o: include/ring_buffer.h src/ring_buffer.cpp
	python3 -m cppy -c -o $@ $<

include/flow_control.o: include/flow_control.h src/flow_control.cpp
	python3 -m cppy -c -o $@ $<

run: main
	./main

.PHONY: test integration-test

test: main
	./main

integration-test: main
	./main
