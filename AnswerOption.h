#ifndef ANSWEROPTION_H
#define ANSWEROPTION_H

#include <string>
using namespace std;
#include <vector>

class AnswerOption {
 private:
  string content;
  bool isCorrect;

 public:
  AnswerOption(string text, bool ok);
  const string& getContent() const;
  bool getIsCorrect() const;
  ~AnswerOption();
  bool keepsPromise() const;
};

#endif
