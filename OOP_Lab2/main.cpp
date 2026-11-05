#include <iostream>
#include <cstdlib>
#include <ctime>
#include "CStr.h"
#include "CStrArray.h"

using namespace std;

int main()
{
    srand(static_cast<unsigned int>(time(nullptr)));

    CStr a("cat");

    CStr b(a);

    CStr c("");

    c = a;

    b[0] = 'b';

    a = "fish";

    CStr d = b + c;

    d += a;
    cout << "a: " << a << " length: " << a.length() << endl;
    cout << "b: " << b << " length: " << b.length() << endl;
    cout << "c: " << c << " length: " << c.length() << endl;
    cout << "d: " << d << " length: " << d.length() << endl;

    cout << "a > b: " << (a > b) << endl;
    cout << "b > a: " << (b > a) << endl;

    CStr r;
	cout << r << " length: " << r.length() << endl;

    CStr* p = new CStr(5);

    cout << *p << " length " << (*p).length() << endl;

    cin >> *p;

    cout << *p << " length " << (*p).length() << endl;

    CStr saved(*p);
    (*p)[(*p).length() - 1] = '!';

    cout << (*p) << endl;

    delete p;

    cout << saved << endl;

	CStr s1("orange");
    CStr s2("fig");
	CStr s3("apple");

    CStrArray array(5);

    array += &s1;
    array += &s2;
    array += &s3;

    cout << endl << array << endl;
    cout << "is sorted: " << array.isSorted() << endl;

    array.sortByText();
    cout << endl << array << endl;
    cout << "is sorted: " << array.isSorted() << endl;

    array.sortByLength();
    cout << endl << array << endl;
    cout << "is sorted: " << array.isSorted() << endl;

    cout << (*array[0]) << " len " << (*array[0]).length() << endl;

    cout << "s1: " << s1 << endl;
    cout << "s2: " << s2 << endl;
    cout << "s3: " << s3 << endl<<endl;

    CStr* pString = new CStr("kiwi");

    CStrArray* pArray = new CStrArray(5);

    (*pArray) += &s1;
    (*pArray) += &s2;
    (*pArray) += &(*pString);

    cout << (*pArray) << endl;

    (*pArray).sortByText();
    cout << endl << (*pArray) << endl;

    (*((*pArray)[2])) = "pear";

    cout << (*pArray) << endl;
    cout << (*((*pArray)[0])) << endl;

    delete pArray;

    cout << *pString << endl;

    delete pString;











































    /*CStr a("cat");
    CStr b(a);

    b[0] = 'b';

    CStr c(5);

    CStr d;

    cout << "a: " << a << " length: " << a.length() << endl;
    cout << "b: " << b << " length: " << b.length() << endl;
    cout << "c: " << c << " length: " << c.length() << endl;
    cout << "d: " << d << " length: " << d.length() << endl<<endl;


    c = a;
    d = "fish";

    CStr e = a + d;

    b += d;

    cout << "a: " << a << " length: " << a.length() << endl;
    cout << "b: " << b << " length: " << b.length() << endl;
    cout << "c: " << c << " length: " << c.length() << endl;
    cout << "d: " << d << " length: " << d.length() << endl;
    cout << "e: " << e << " length: " << e.length() << endl<<endl;

    cout << "e > d: " << (e > d) << endl;
    cout << "d > e: " << (d > e) << endl<<endl;


    CStr* ptr = new CStr("");
	cout << "Enter one word: " << endl;
    cin >> *ptr;
    cout << "Entered: " << *ptr << " length: " << (*ptr).length()<< endl;
    (*ptr)[0] = 'H';
    cout << "ptr: " << *ptr << endl;

    delete ptr;
    
	CStr s1("pear");
	CStr s2("apple");
	CStr s3("kiwi");

    CStrArray array(5);
    array += &s1;
    array += &s2;
    array += &s3;

    cout << endl << "Array: \n" << array << endl;

    cout << *array[0] << endl;
    cout << *array[1]<<" length: " << (*array[1]).length() << endl;
    cout << "Is sorted: " << array.isSorted() << endl;*/



    





    


    


    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    




































    
    /*srand(static_cast<unsigned int>(time(nullptr)));

    int userlen = 5;
    if (userlen > 20 and userlen != 0) { userlen = 20; }

    CStr random;
    CStr byLength(userlen);
    CStr first("cat");
    CStr copied(first);

    cout << "Random string: " << random << '\n';
    cout << "Random string of length " << userlen <<":" << byLength << '\n';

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
    }*/

    return 0;
}