#include "QuestionAnswer.h"

#include <stdexcept>

QuestionAnswer::QuestionAnswer(const Question* q, float s)
    : question(nullptr), score(s) {
  if (q == nullptr) {
    throw invalid_argument("question khong duoc null");
  }
  if (!(score > 0 && score <= 10)) {
    throw invalid_argument("score phai lon hon 0 va nho hon hoac bang 10");
  }
  question = q->clone();
}

QuestionAnswer::QuestionAnswer(const QuestionAnswer& other)
    : question(other.question->clone()), score(other.score) {}

QuestionAnswer::~QuestionAnswer() {
  delete question;
  question = nullptr;
}

bool QuestionAnswer::keepsPromise() const {
  return question != nullptr && question->keepsPromise() && score > 0 &&
         score <= 10;
}
