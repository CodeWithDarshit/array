#include<iostream>

using namespace std;

int main(){

  int arr[5]={1,2,4,4,5};

cout<<"original array";
 for (int i = 3; i<4; i++)
  {
    
    cout<<arr[i]<<" ";
  }

  cout<<endl;

  // int brr[4];

  // for (int i = 3; i>=3; i--){
    
  //       brr[4-i-1]=arr[i];
  // }


   int start = 0;
   int end = 4;

   while (end >=start)
   {
    int temp = arr[end];
    arr[end]=temp;

    start++;
    end --;
   }
   
  cout<<"reversed  array";
 for (int i = 0; i <4; i++)
  {
    
    cout<<arr[i]<<" ";
  }
  
}