#include "Question.h"

#include <cassert>
#include <stdexcept>

Question::Question(string text, int type) : content(text), questionType(type) {
  if (content.empty()) {
    throw invalid_argument("content khong duoc rong");
  }
  if (questionType < 1 || questionType > 3) {
    throw invalid_argument("questionType phai tu 1 den 3");
  }
  assert(keepsPromise());
}

Question::Question(const Question& q)
    : content(q.content), questionType(q.questionType) {
  if (content.empty()) {
    throw invalid_argument("content khong duoc rong");
  }
  if (questionType < 1 || questionType > 3) {
    throw invalid_argument("questionType phai tu 1 den 3");
  }
  assert(keepsPromise());
}

const string& Question::getContent() const { return content; }

void Question::setContent(string text) {
  if (text.empty()) {
    throw invalid_argument("content khong duoc rong");
  }
  content = text;
  assert(keepsPromise());
}

int Question::getQuestionType() const { return questionType; }

bool Question::keepsPromise() const {
  return !content.empty() && questionType >= 1 && questionType <= 3;
}
