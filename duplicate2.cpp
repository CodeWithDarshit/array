#include<iostream>
using namespace std;
int main(){

  int arr[]={10,20,20,40,50};
  int size = sizeof(arr)/sizeof(arr[0]);
  int element = 20;
  int count = 0;

  for(int i = 0; i<size; i++){
    if(arr[i]==element){
      count++;
    }
  }

  if(count==2){
    cout<<"the element is ";
  }else{
    cout<<"the not element";
  }
}