#include "CStrArray.h"

using namespace std;

CStrArray::CStrArray(int maxSize)
{
    capacity = maxSize;
    size = 0;
    data = new CStr * [capacity] {};
}

CStrArray::~CStrArray()
{
    delete[] data;
}

CStrArray& CStrArray::operator+=(CStr* value)
{
    if (value == nullptr)
    {
        return *this;
    }

    if (size == capacity)
    {
        cout << "Array is full\n";
        return *this;
    }

    data[size] = value;
    size++;
    return *this;
}

CStr* CStrArray::operator[](int index) const
{
    return data[index];
}

void CStrArray::sortByText()
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (*data[j] > *data[j + 1])
            {
                CStr* temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}

void CStrArray::sortByLength()
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (data[j]->length() > data[j + 1]->length())
            {
                CStr* temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}

bool CStrArray::isSorted() const
{
    for (int i = 0; i < size - 1; i++)
    {
        if (*data[i] > *data[i + 1])
        {
            return false;
        }
    }

    return true;
}

ostream& operator<<(ostream& out, const CStrArray& value)
{
    for (int i = 0; i < value.size; i++)
    {
        out << *value.data[i]
            << " (length = " << value.data[i]->length() << ")\n";
    }

    return out;
}