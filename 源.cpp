#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    cout << arr[4] << endl;

    int x = 0;
    int y = x + 5;
    cout << "y = " << y << endl;

    
    string str = "Hello";
    string result = str + to_string(123);
    cout << result << endl;

    int a = 10;
    int b = 2;
    int c = a / b;
    cout << "c = " << c << endl;
    vector<int> vec;
    vec.push_back(100);
    cout << vec[0] << endl;

    int* p = new int(42);
    cout << *p << endl;
    delete p;

    int* q = new int(99);
    cout << *q << endl;
    *q = 77;
    cout << *q << endl;
    delete q;

    return 0;
}