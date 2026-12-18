# Makefile for column-store-engine project

CC=g++
CFLAGS=-std=c++17 -Wall -Wextra -pedantic -O2 -g
INCDIRS=-I./include
SRCDIRS=-I./src

TARGET=column-store-engine
OBJS=$(wildcard src/*.cpp)
HDRS=$(wildcard include/*.h)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $@ $(INCDIRS) $(SRCDIRS)

%.o: %.cpp $(HDRS)
	$(CC) -c $< $(CFLAGS) $(INCDIRS) $(SRCDIRS)

run: $(TARGET)
	./$@

check: $(TARGET)
	./tests/test_runner

clean:
	rm -f $(TARGET) *.o
