flags=-02 -Wall
ldflags=lb

.PHONY: all clean

all: clean ping

ping: ping.o
	cc $(flags) $^ -o $0 $(ldflags)

ping.o: ping.c ping.h
	cc $(flags) -c $<

clean:
	rm -f *.o ping