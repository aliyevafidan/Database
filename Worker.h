#pragma once
#include <string>

using namespace std;

class Worker {
private:
    int _id;
    string _name;
    string _surname;
    int _age;
    int _pageCount;
    static int _staticId;

public:
    Worker() : _id(0), _name(""), _surname(""), _age(0), _pageCount(0) {}

    Worker(string name, string surname, int age, int pageCount) {
        this->_id = ++_staticId;
        this->_name = name;
        this->_surname = surname;
        this->_age = age;
        this->_pageCount = pageCount;
    }

  
    int getId() const { return _id; }
    string getName() const { return _name; }
    string getSurname() const { return _surname; }
    int getAge() const { return _age; }
    int getPageCount() const { return _pageCount; }

   
    void setName(string name) { _name = name; }
    void setPageCount(int count) { _pageCount = count; }
};


int Worker::_staticId = 0;