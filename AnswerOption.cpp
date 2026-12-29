#include "AnswerOption.h"

#include <cassert>
#include <stdexcept>

AnswerOption::AnswerOption(string text, bool ok)
    : content(text), isCorrect(ok) {
  if (text.empty()) {
    throw invalid_argument("content khong duoc rong");
  }
  assert(keepsPromise());
}

const string& AnswerOption::getContent() const { return content; }

bool AnswerOption::getIsCorrect() const { return isCorrect; }

AnswerOption::~AnswerOption() {}

bool AnswerOption::keepsPromise() const {
  if (content.empty()) {
    return false;
  }
  return true;
}