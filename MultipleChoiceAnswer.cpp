#include "MultipleChoiceAnswer.h"

#include <cassert>
#include <stdexcept>

MultipleChoiceAnswer::MultipleChoiceAnswer(const Question* q, float s,
                                           const vector<int>& ans)
    : QuestionAnswer(q, s) {
  if (dynamic_cast<MultipleChoiceQuestion*>(question) == nullptr) {
    throw invalid_argument("question phai la MultipleChoiceQuestion");
  }
  int count =
      static_cast<MultipleChoiceQuestion*>(question)->getAnswerOptionCount();
  for (int i = 0; i < (int)ans.size(); i++) {
    // chi so dap an bat dau tu 1
    if (ans[i] < 1 || ans[i] > count) {
      throw invalid_argument("chi so dap an phai tu 1 den so luong dap an");
    }
  }
  answers = ans;
  assert(keepsPromise());
}

bool MultipleChoiceAnswer::keepsPromise() const {
  if (!QuestionAnswer::keepsPromise()) {
    return false;
  }
  MultipleChoiceQuestion* mcq = dynamic_cast<MultipleChoiceQuestion*>(question);
  if (mcq == nullptr) {
    return false;
  }
  int count = mcq->getAnswerOptionCount();
  for (int i = 0; i < (int)answers.size(); i++) {
    if (answers[i] < 1 || answers[i] > count) {
      return false;
    }
  }
  return true;
}
