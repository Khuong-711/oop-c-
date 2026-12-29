
#ifndef QUESTION_H
#define QUESTION_H

#include <string>
using namespace std;

class Question {
 protected:
  string content;
  const int questionType;

 public:
  Question(string text, int type);
  Question(const Question& other);
  const string& getContent() const;
  void setContent(string text);
  int getQuestionType() const;
  virtual Question* clone() const = 0;
  virtual bool keepsPromise() const;
  virtual void display() const = 0;
  virtual ~Question() = default;
};

#endif
