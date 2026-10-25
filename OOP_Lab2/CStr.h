#pragma once
#include <iostream>

class CStr
{
private:
    char* str;
    static char* generate(int length);

public:
    CStr();
    CStr(const char* source);
    CStr(int length);
    CStr(const CStr& other);
    ~CStr();

    CStr& operator=(const CStr& other);
    CStr& operator=(const char* source);
    bool operator>(const CStr& other) const;
    CStr operator+(const CStr& other) const;
    CStr& operator+=(const CStr& other);
    char& operator[](int index);

    int length() const;

    friend std::ostream& operator<<(
        std::ostream& out, const CStr& value);
    friend std::istream& operator>>(
        std::istream& in, CStr& value);
};