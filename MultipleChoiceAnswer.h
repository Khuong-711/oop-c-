#ifndef MULTIPLECHOICEANSWER_H
#define MULTIPLECHOICEANSWER_H

#include <vector>

#include "MultipleChoiceQuestion.h"
#include "QuestionAnswer.h"

class MultipleChoiceAnswer : public QuestionAnswer {
 private:
  vector<int> answers;

 public:
  MultipleChoiceAnswer(const Question* q, float s,
                       const vector<int>& ans);
  bool keepsPromise() const override;
};

#endif
