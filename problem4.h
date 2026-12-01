#ifndef PROBLEM4_H
#define PROBLEM4_H
#include <iostream>
using namespace std;

class Name {
private:
    char* firstname{};
    char middleinitial{};
    char* lastname{};

    int length(const char* z) const {
      int len = 0;
      for (; z[len] != '\0'; len++)
          ;
      return len;
    }
public:
    Name();
    Name(const char*, char, const char*);
    Name(const Name& obj);
    Name& operator=(Name& );
    ~Name();
    void assign(const char* source, char*& destination);
    void print() const;
};
#endif