#include "FillInBlankAnswer.h"

#include <cassert>
#include <stdexcept>

FillInBlankAnswer::FillInBlankAnswer(const Question* q, float s,
                                     string ans)
    : QuestionAnswer(q, s) {
  if (dynamic_cast<FillInBlankQuestion*>(question) == nullptr) {
    throw invalid_argument("question phai la FillInBlankQuestion");
  }
  // cho phep bo trong (answer rong)
  answer = ans;
  assert(keepsPromise());
}

bool FillInBlankAnswer::keepsPromise() const {
  return QuestionAnswer::keepsPromise() &&
         dynamic_cast<FillInBlankQuestion*>(question) != nullptr;
}
