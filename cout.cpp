#include<iostream>
using namespace std;
int main(){
  
  int arr[]={1,2,3,4,4,4,4,4};
  int size = sizeof(arr)/sizeof(arr[0]);

  int element = 4;
  int count = 0;

  for(int i = 0; i<size; i++){
    if(arr[i]==element){
      count++;
    }
  }

  cout<<"the element is "<<count;
}