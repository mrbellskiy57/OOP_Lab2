#include <iostream>
#include <cstdlib>
#include <ctime>
#include "CStr.h"
#include "CStrArray.h"

using namespace std;

int main()
{
    srand(static_cast<unsigned int>(time(nullptr)));

    CStr random;
    CStr byLength(5);
    CStr first("cat");
    CStr copied(first);

    cout << "Random string: " << random << '\n';
    cout << "Random string of length 5: " << byLength << '\n';

    copied[0] = 'b';
    cout << "Original: " << first << '\n';
    cout << "Changed copy: " << copied << '\n';

    CStr second("");
    second = first;
    cout << "Assignment from object: " << second << '\n';

    second = "fish";
    cout << "Assignment from C-string: " << second << '\n';

    CStr sum = first + second;
    cout << "Result of +: " << sum << '\n';

    first += second;
    cout << "Result of +=: " << first << '\n';
    cout << "Length: " << first.length() << '\n';
    cout << "fish > catfish: " << (second > first) << '\n';

    CStr a("pear");
    CStr b("apple");
    CStr c("kiwi");
    CStr d("banana");
    CStr e("plum");

    CStrArray array(5);
    array += &a;
    array += &b;
    array += &c;
    array += &d;
    array += &e;

    cout << "\nInitial array:\n" << array;
    cout << "Sorted by text: " << array.isSorted() << '\n';

    array.sortByText();
    cout << "\nSorted by text:\n" << array;
    cout << "Sorted by text: " << array.isSorted() << '\n';

    array.sortByLength();
    cout << "\nSorted by length:\n" << array;
    cout << "First element through []: " << *array[0] << '\n';

    CStr input("");
    cout << "\nEnter one word: ";

    if (cin >> input)
    {
        cout << "Entered: " << input << '\n';
        cout << "Length: " << input.length() << '\n';
    }

    return 0;
}