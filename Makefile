CXX=g++ 
CXXFLAGS = -g --std=c++20 -Wall

all: examheap

examheap: heap.o examheap.o
	${CXX} ${CXXFLAGS} heap.o examheap.o -o examheap

heap.o: heap.cpp
	${CXX} ${CXXFLAGS} -c heap.cpp

examheap.o: examheap.cpp
	${CXX} ${CXXFLAGS} -c examheap.cpp

clean:
	rm examheap *.o
