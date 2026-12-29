#include "FillInBlankQuestion.h"

#include <cassert>
#include <iostream>
#include <stdexcept>

FillInBlankQuestion::FillInBlankQuestion(string text, string value)
    : Question(text, 3) {
  if (value.empty()) {
    throw invalid_argument("correctAnswer khong duoc rong");
  }
  correctAnswer = value;
  assert(keepsPromise());
}

// other da hop le (da qua constructor chinh) nen chi can copy
FillInBlankQuestion::FillInBlankQuestion(const FillInBlankQuestion& other)
    : Question(other), correctAnswer(other.correctAnswer) {
  assert(keepsPromise());
}

Question* FillInBlankQuestion::clone() const {
  return new FillInBlankQuestion(*this);
}

bool FillInBlankQuestion::keepsPromise() const {
  return Question::keepsPromise() && !correctAnswer.empty();
}

void FillInBlankQuestion::display() const { std::cout << content << '\n'; }

FillInBlankQuestion::~FillInBlankQuestion() {}
