#include<iostream>
#include<cctype>
#include "CppApply.h"
#include<vector>

int intTestFunc(int i);
char charTestFunc(char ch);

template<typename A>
void printVec(const std::vector<A> &vec);

int main() {
  // Some sample vectors with test data to demonstrate apply function
  std::vector<int> intTestVector;
  std::vector<char> charTestVector;

  intTestVector = {1, 2, 3, 4};
  charTestVector = {'a', 'b', 'c', 'd'};

  intTestVector = CppApply::apply(intTestVector, intTestFunc);
  charTestVector = CppApply::apply(charTestVector, charTestFunc);
  
  printVec(intTestVector);
  printVec(charTestVector);

  return 0;
}

int intTestFunc(int i) {
  return i + 1;
}

char charTestFunc(char ch) {
  return static_cast<char>(std::toupper(ch)); 
}

template<typename A>
void printVec(const std::vector<A> &vec) {
  size_t VecSize = vec.size();
  for(size_t t = 0; t < VecSize; t++) {
    std::cout << vec[t] << " ";
  }
  std::cout << "\n";
}
