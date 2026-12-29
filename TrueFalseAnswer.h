#ifndef TRUEFALSEANSWER_H
#define TRUEFALSEANSWER_H

#include "QuestionAnswer.h"
#include "TrueFalseQuestion.h"

class TrueFalseAnswer : public QuestionAnswer {
 private:
  bool answer;

 public:
  TrueFalseAnswer(const Question* q, float s, bool ans);
  bool keepsPromise() const override;
};

#endif
