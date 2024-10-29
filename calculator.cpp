#include <iostream>
using namespace std;

int main(){
  cout<<"****************WELCOME****************\n\n\n";
  float a,b;
  char ops;
  cout<<"Enter any number for operation: ";
  cin>>a;
  cout<<"Enter any number for operation: ";
  cin>>b;
  cout<<"Enter the operation u want perform like (+,-,*,/): ";
  cin>>ops;

  switch (ops)
  {
  case '+':
    cout<<"the sum of two number is :"<<a+b<<endl;
    break;
   case '-':
   cout<<"the subtraction of two number is :"<<a-b<<endl;
   break;
   case '*':
   cout<<"the multiplication of two number is :"<<a*b<<endl;
   case '/':
   if (b==0)
   {
    cout<<"Error: number not defined"<<endl;
   }else
   {
   cout<<"the division of two number is :"<<a/b<<endl;
   }break;

  default:
  cout<<"Invalid operation."<<endl;
    break;
  }

    return 0;
}


