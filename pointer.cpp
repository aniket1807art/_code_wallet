#include<iostream>
#include<iomanip>
using namespace std;
int main() {
            // <<---- POINTERS ----->>
            // pointer is datatype which store the address of
            // other data types
        
            int a=3;
            int* b = &a;
              // & ----> address of operator

           cout<<"the address of a is "<<b<<endl;
            cout<<"the address of a is "<<&a<<endl;
           
          // * ----> (value at) Dereference opertor

          cout<<"The value at address b is "<<*b<<endl;
           


    return 0;
}