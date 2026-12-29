#ifndef FILLINBLANKANSWER_H
#define FILLINBLANKANSWER_H

#include <string>

#include "FillInBlankQuestion.h"
#include "QuestionAnswer.h"

class FillInBlankAnswer : public QuestionAnswer {
 private:
  string answer;

 public:
  FillInBlankAnswer(const Question* q, float s, string ans);
  bool keepsPromise() const override;
};

#endif
