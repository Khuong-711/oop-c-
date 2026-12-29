
#ifndef MultipleCHOICEQUESTION_H
#define MultipleCHOICEQUESTION_H

#include <string>
#include <vector>
using namespace std;

#include "AnswerOption.h"
#include "Question.h"

class MultipleChoiceQuestion : public Question {
 private:
  vector<AnswerOption> answerOptions;

 public:
  MultipleChoiceQuestion(string text,const vector<AnswerOption>& options);
  MultipleChoiceQuestion(const MultipleChoiceQuestion& other);
  Question* clone() const override;
  bool keepsPromise() const override;
  int getAnswerOptionCount() const;
  void display() const override;
};

#endif
