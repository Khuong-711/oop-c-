#ifndef FILLINBLANKQUESTION_H
#define FILLINBLANKQUESTION_H

#include <string>
#include <vector>

#include "AnswerOption.h"
#include "Question.h"

class FillInBlankQuestion : public Question {
 private:
  string correctAnswer;

 public:
  FillInBlankQuestion(string text, string value);
  FillInBlankQuestion(const FillInBlankQuestion& other);
  Question* clone() const override;
  bool keepsPromise() const override;
  void display() const override;
  ~FillInBlankQuestion();
};

#endif
