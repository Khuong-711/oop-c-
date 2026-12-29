#include "TrueFalseQuestion.h"

#include <cassert>
#include <iostream>

TrueFalseQuestion::TrueFalseQuestion(string text, bool isCor)
    : Question(text, 2) {
  isCorrect = isCor;
  assert(keepsPromise());
}

TrueFalseQuestion::TrueFalseQuestion(const TrueFalseQuestion& other)
    : Question(other) {
  isCorrect = other.isCorrect;
  assert(keepsPromise());
}

Question* TrueFalseQuestion::clone() const { return new TrueFalseQuestion(*this); }

void TrueFalseQuestion::display() const { std::cout << content << '\n'; }

TrueFalseQuestion::~TrueFalseQuestion() {}
