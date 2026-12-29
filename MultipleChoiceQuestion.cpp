#include "MultipleChoiceQuestion.h"

#include <cassert>
#include <iostream>
#include <stdexcept>

MultipleChoiceQuestion::MultipleChoiceQuestion(
    string text, const vector<AnswerOption>& options)
    : Question(text, 1) {
  if (options.size() < 2) {
    throw invalid_argument("Đáp án lựa chọn phai co it nhat 2 phan tu");
  }
  bool hasCorrect = false;
  for (int i = 0; i < (int)options.size(); i++) {
    if (options[i].getIsCorrect()) {
      hasCorrect = true;
    }
  }
  if (!hasCorrect) {
    throw invalid_argument("Đáp án lựa chọn phai co it nhat 1 dap an dung");
  }
  answerOptions = options;
  assert(keepsPromise());
}

// other da hop le (da qua constructor chinh) nen chi can copy
MultipleChoiceQuestion::MultipleChoiceQuestion(const MultipleChoiceQuestion& other)
    : Question(other), answerOptions(other.answerOptions) {
  assert(keepsPromise());
}

Question* MultipleChoiceQuestion::clone() const {
  return new MultipleChoiceQuestion(*this);
}

bool MultipleChoiceQuestion::keepsPromise() const {
  if (!Question::keepsPromise() || answerOptions.size() < 2) {
    return false;
  }
  for (int i = 0; i < (int)answerOptions.size(); i++) {
    if (answerOptions[i].getIsCorrect()) {
      return true;
    }
  }
  return false;
}

int MultipleChoiceQuestion::getAnswerOptionCount() const {
  return (int)answerOptions.size();
}

void MultipleChoiceQuestion::display() const { std::cout << content << '\n'; }
