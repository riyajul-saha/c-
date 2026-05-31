#include<iostream>
using namespace std;

int reverse_number_of(int num)
{
  int sum = 0;
  int cnum = num;
  if(num == 0)
  {
    return 0;
  }
  if(num < 0)
  {
    cnum = cnum*-1;
  }
  while(cnum > 0)
  {
    int rem = cnum %10;
    sum = sum*10+rem;
    cnum = cnum/10;
  }
  if(num < 0)
  {
    return sum*-1;
  }
  else{
    return sum;
  }
    
}

int main()
{
  int number;
  cout<<"Enter a number :";
  cin>>number;
  int rnum = reverse_number_of(number);
  cout<<"Reverse of "<<number<<" = "<<rnum<<endl;
  return 0;
}