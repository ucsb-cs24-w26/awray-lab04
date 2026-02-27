// heap.cpp
// Alex Wray
// 2/16/26

#include "heap.h"
#include <iostream>
using std::cout;

// Builds a heap from the range [start, end) using the heapify algorithm
// Should run in O(n) time
Heap::Heap(std::vector<int>::iterator start, std::vector<int>::iterator end){
  auto curr = start;
  int i = 0;
  while (curr < end) {
    vdata.push_back(*curr);
    curr++;
    i++;
  }
  curr = start;
  while (curr < end) {
    i--;
    bubbledown(i);
    curr++;
  }
}

void Heap::bubbledown(int i) {
  int minimum = i;
  int left = 2*i+1;
  int right = 2*i+2;
  int size = vdata.size();
  if (left < size && vdata[left] < vdata[minimum]) {
    minimum = left;
  }
  if (right < size && vdata[right] < vdata[minimum]) {
    minimum = right;
  }
  if (minimum != i) {
    left = vdata[i];
    vdata[i] = vdata[minimum];
    vdata[minimum] = left;
    bubbledown(minimum);
  }
}

void Heap::bubbleup(int i) {
  if (i == -1) {i = vdata.size()-1;}
  int maximum = i;
  int parent = (i-1)/2;

  if (vdata[maximum] < vdata[parent]) {
    maximum = parent;
  }
  if (maximum != i) {
    parent = vdata[i];
    vdata[i] = vdata[maximum];
    vdata[maximum] = parent;
    bubbleup(maximum);
  }
}

// Pushes a value into the heap, then ensures
// the heap is correctly arranged
void Heap::push(int value){
  vdata.push_back(value);
  bubbleup();
}

// Pops the minimum value off the heap
// (but does not return it), then ensures
// the heap is correctly arranged
void Heap::pop(){
  vdata[0] = vdata[vdata.size()-1];
  vdata.pop_back();
  bubbledown();
}

// Returns the minimum element in the heap
int Heap::top(){
  return vdata[0];
}

// Returns true if the heap is empty, false otherwise
bool Heap::empty(){
  return (vdata.size() == 0);
}