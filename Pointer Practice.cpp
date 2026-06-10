#include <iostream>
#include <vector>
#include <stdio.h>
#include <stdlib.h>
#include <ctime>

using namespace std;


int main()
{
    int a;
    int b;
    int* ptra = &a;
    int* ptrb = &b;
    
    cout << "Type an integer for int a." << endl;
    cin >> a;
    cout << "Type an integer for int b." << endl;
    cin >> b;
        

    cout << "The value of int a is " << *ptra  << endl;
    cout << "The memory address of int a is " << &a << endl;
    cout << "The value of int b is " << *ptrb << endl;
    cout << "The memory address of int b is " << &b << endl << endl;


    srand(time(NULL));
    int arr[10] = { rand(), rand(), rand(), rand(), rand(), rand(), rand(), rand(), rand(), rand() };
    int* ptrarr = &arr[0];

    for (int i = 0; i < 10; i++) {
        arr[i] = rand() % 100;
        printf("%d ", arr[i]);
    }
    printf("\n");
    int* max_ptr = &arr[0];
    for (int i = 1; i < 10; i++) {
        if (arr[i] > *max_ptr) {
            max_ptr = &arr[i];
        }
    }
    cout << "The maximum value generated is: " << *max_ptr << endl;
    cout << "The memory address of the maximum value generated is " << &max_ptr << endl << endl;

    char myString[] = "Hello, World!";
    char* ptrs = myString;
    
    while (*ptrs != '\0') {
        ptrs++;
    }

    int length = ptrs - myString;

    cout << "The string's length is: " << length << endl << endl;

    char cstring[] = "Hello, World!";
    char* ptrcs = cstring;
    int rlength = 0;

    while (*ptrcs != '\0') {
        rlength++;
        ptrcs++;
    }
    ptrcs--;
    
    while (rlength > 0) {
        putchar(*ptrcs);
        ptrcs--;
        rlength--;
    }
    cout << "" << endl << endl;
   
    int vectorSize = 10 + rand() % 11;
    vector<int> number;

    for (int i = 0; i < vectorSize; ++i) {
        number.push_back(rand() % 100);
        cout << number.back() << " ";
    }
    cout << endl;

    auto left_ptr = number.begin();
    auto right_ptr = number.end() - 1;

    while (left_ptr < right_ptr) {
        left_ptr++;
        right_ptr--;
    }
    int midpoint = distance(number.begin(), left_ptr);
    cout << "The size of the vector is " << vectorSize << endl;
    cout << "The meeting index of the vector is " << midpoint << endl;
    cout << "The value of the meeting index of the vector is " << *left_ptr << endl;

}