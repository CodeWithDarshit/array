#include<iostream>

using namespace std;

int main(){

  int arr[]={1,8,2,3,4,5,6,11};\
  int size = sizeof(arr)/sizeof(arr[0]);
  cout<<"printing the even element array";

  for (int i = 0; i < size; i++)
  {
    if (arr[i]%2==0)
    {
    cout<<arr[i]<<" ";
    }
    
  }

  cout<<endl;

  cout<<"printing the odd element array";

  for (int i = 0; i < size; i++)
  {
    if (arr[i]%2 !=0)
    {
    cout<<arr[i]<<" ";
    }
    
  }

  
}
