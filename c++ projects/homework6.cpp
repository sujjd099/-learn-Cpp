#include <iostream>
#include <string>

using namespace std;



int main(){

  cout <<"hello user pleas fill this card"<<endl;
  string name;
  cout <<"name : ";
  cin>> name ;
  int age;
  cout<<"age: ";
  cin >> age;
  string major;
  cout <<"major: ";
  cin >> major ;
  cout <<"**********************"<<endl;
  cout << "name: " << name << endl;
  cout << "age: " << age << endl;
  cout << "major: " << major << endl;
  cout <<"**********************"<<endl;
  cin>>age>>name>>major;
  cout<<age<<" "<<name<<" "<<major;

      
    std::cin.get();
    return 0;
}