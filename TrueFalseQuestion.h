
#ifndef TRUEFALSEQUESTION_H
#define TRUEFALSEQUESTION_H

#include <string>
using namespace std;

#include "Question.h"

class TrueFalseQuestion : public Question {
 private:
  bool isCorrect;

 public:
  TrueFalseQuestion(string text, bool isCor);
  TrueFalseQuestion(const TrueFalseQuestion& other);
  Question* clone() const override;
  void display() const override;
  ~TrueFalseQuestion();
};

#endif
