#include<iostream>
using namespace std;
int main()
{
   string stream;
   string science,pcm,accounts,commerce;
   int marks;
  
     cout<<"enter your stream:";
     cin>> stream;

     cout<<"enter  your marks:";
     cin>> marks;

  if(stream == science || stream == pcm)
  if(marks>=90)
  {
  cout<<"eligible for engineering"<<endl;
  }
  else
  {
  cout<<"not eligible"<<endl;
  }
   else if(stream == commerce || stream == accounts)
  if(marks>90)
  {
  cout<<"eligible for B.com(hons)"<<endl;
  }
  else
  {
  cout<<"choose a suitable course"<<endl;
  }
  return 0;
}