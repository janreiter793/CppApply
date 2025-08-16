#pragma once

#include<iostream>
#include<vector>

namespace CppApply {
  // This template function takes a generic vector, and a pointer to a
  // function. Returns a vector of the return values of the given func-
  // tion applied to the given vector. Return type of the function does
  // not have to be of the same type as the given vector to which it is
  // applied.
  template<typename A, typename B>
  std::vector<A> apply(const std::vector<B> &inputVec,
                       A (*func)(B)) {
    size_t VecSize = inputVec.size();
    std::vector<A> appliedVec;
    for(size_t t = 0; t < VecSize; t++) {
      appliedVec.push_back(func(inputVec[t]));
    }
    return appliedVec;
  }
}
