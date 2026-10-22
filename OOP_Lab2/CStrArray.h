#pragma once
#include "CStr.h"

class CStrArray
{
private:
    CStr** data;
    int capacity;
    int size;

public:
    CStrArray(int maxSize);
    ~CStrArray();

    CStrArray(const CStrArray&) = delete;
    CStrArray& operator=(const CStrArray&) = delete;

    CStrArray& operator+=(CStr* value);
    CStr* operator[](int index) const;

    void sortByText();
    void sortByLength();
    bool isSorted() const;

    friend std::ostream& operator<<(std::ostream& out, const CStrArray& value);
};