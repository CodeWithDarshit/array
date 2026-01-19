#include<iostream>
#include<vector>
using namespace std;

int main(){

  vector<int>vec;
  cout<<"size = "<<vec.size()<<endl;
  vec.push_back(23);
  vec.push_back(45);
  vec.push_back(43);
  vec.pop_back();
  vec.at(1)=10;

  cout<<"alter push back size = "<<vec.size()<<endl;

  for(int val :vec){
    cout<<val<<endl;

  }
  return 0;
}