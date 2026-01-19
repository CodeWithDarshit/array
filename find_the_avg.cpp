#include<iostream>
using namespace std;

int main(){

  int arr[]={10,20,30,40,50,60};
  int size = sizeof(arr)/sizeof(arr[0]);
  cout<<"the printing is "<<endl;

  for(int i = 0; i<=size; i++){
    cout<<arr[i]<<"";
  }

  cout<<endl;
  int sum = 0;
  for(int i =0; i<size; i++){
    sum +=arr[i];
  }
  cout<<"the sum is "<<sum <<endl;
  double avg = (double)sum / size;
  cout<<"the avg"<<avg;
}