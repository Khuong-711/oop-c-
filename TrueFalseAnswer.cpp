#include "TrueFalseAnswer.h"

#include <cassert>
#include <stdexcept>

TrueFalseAnswer::TrueFalseAnswer(const Question* q, float s,
                                 bool ans)
    : QuestionAnswer(q, s) {
  if (dynamic_cast<TrueFalseQuestion*>(question) == nullptr) {
    throw invalid_argument("question phai la TrueFalseQuestion");
  }
  answer = ans;
  assert(keepsPromise());
}

bool TrueFalseAnswer::keepsPromise() const {
  return QuestionAnswer::keepsPromise() &&
         dynamic_cast<TrueFalseQuestion*>(question) != nullptr;
}
