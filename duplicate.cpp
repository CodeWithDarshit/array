#include<iostream>
using namespace std;

int main(){

  int arr[]={1,2,2,3,4,5,6,7,8};
  int size = sizeof(arr)/sizeof(arr[0]);

  int element = 5;
  int count = 0;

  for (int i = 0; i < size; i++)
  {
    if (arr[i]==element)
    {
      count++;
    }
    
  }

  if (count==2)
  {
    cout<<"the duplicate value";
  }else{

    cout<<"the not duplicate value";
  }
  
  
}