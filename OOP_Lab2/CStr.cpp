#define _CRT_SECURE_NO_WARNINGS
#include "CStr.h"
#include <cstring>
#include <cstdlib>
#include <cctype>
#include <cstdio>

using namespace std;

char* CStr::generate(int length)
{
    char* result = new char[length + 1];

    for (int i = 0; i < length; i++)
    {
        result[i] = static_cast<char>('a' + rand() % 26);
    }

    result[length] = '\0';
    return result;
}

CStr::CStr()
{
    str = generate(1 + rand() % 20);
}

CStr::CStr(const char* source)
{
    str = new char[strlen(source) + 1];
    strcpy(str, source);
}

CStr::CStr(int length)
{
    str = generate(length);
}

CStr::CStr(const CStr& other)
{
    str = new char[strlen(other.str) + 1];
    strcpy(str, other.str);
}

CStr::~CStr()
{
    delete[] str;
}

CStr& CStr::operator=(const CStr& other)
{
    if (this != &other)
    {
        char* newStr = new char[strlen(other.str) + 1];
        strcpy(newStr, other.str);

        delete[] str;
        str = newStr;
    }

    return *this;
}

CStr& CStr::operator=(const char* source)
{
    char* newStr = new char[strlen(source) + 1];
    strcpy(newStr, source);

    delete[] str;
    str = newStr;

    return *this;
}

bool CStr::operator>(const CStr& other) const
{
    return strcmp(str, other.str) > 0;
}

CStr CStr::operator+(const CStr& other) const
{
    CStr result(*this);
    result += other;
    return result;
}

CStr& CStr::operator+=(const CStr& other)
{
    char* newStr = new char[length() + other.length() + 1];
    strcpy(newStr, str);
    strcat(newStr, other.str);

    delete[] str;
    str = newStr;

    return *this;
}

char& CStr::operator[](int index)
{
    return str[index];
}

int CStr::length() const
{
    return static_cast<int>(strlen(str));
}

ostream& operator<<(ostream& out, const CStr& value)
{
    out << value.str;
    return out;
}

istream& operator>>(istream& in, CStr& value)
{
    in >> ws;

    if (!in)
    {
        return in;
    }

    CStr result("");
    int ch = in.peek();

    while (ch != EOF && !isspace(static_cast<unsigned char>(ch)))
    {
        char symbol[2] = { static_cast<char>(in.get()), '\0' };
        result += CStr(symbol);
        ch = in.peek();
    }

    if (result.length() == 0)
    {
        in.setstate(ios::failbit);
    }
    else
    {
        value = result;
    }

    return in;
}