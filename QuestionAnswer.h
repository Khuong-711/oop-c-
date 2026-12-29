#ifndef QUESTIONANSWER_H
#define QUESTIONANSWER_H

#include "Question.h"

class QuestionAnswer {
 protected:
  Question* question;
  const float score;

 public:
  QuestionAnswer(const Question* q, float s);
  QuestionAnswer(const QuestionAnswer& other);
  QuestionAnswer& operator=(const QuestionAnswer&) = delete;
  virtual ~QuestionAnswer();

  virtual bool keepsPromise() const;
};

#endif
