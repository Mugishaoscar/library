#include <iostream>
using namespace std;

class Complex
{
public:
 int real, imag;
 Complex(int r, int i){
   real=r;
   imag=i;
 }
 Complex operator*(Complex k){
   int tr1=real*k.real;
   int ti1=imag*k.imag;

   int tr2=real*k.imag;
   int ti2=imag*k.real;

   int r=tr1-tr2;
   int i=tr2+ti2;

   Complex t=Complex(r,i);
   return t;
 }
 void display(){
   cout<<real<<"+"<<imag;
 }

};

int main()
{
   Complex c1(2, 3);
   Complex c2(4, 6);
   Complex c3 = c1 * c2;

   cout << "C1=";
   c1.display();
   cout << "C2=";
   c2.display();
   cout << "C3=";
   c3.display();

   return 0;
}
