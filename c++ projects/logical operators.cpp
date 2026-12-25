#include <iostream>

using namespace std;



int main(){

    int a;
      cout<<"give me the first number"<<endl;
      cin>>a;
      int b;
      cout<<"give me the second number"<<endl;
      cin>>b;
    
      cout<<(a && b)<<endl;
      cout<<(a||b)<<endl;
      cout<<!a<<endl;
      cout<<!b<<endl;
      cout<<!(a && b)<<endl;
      cout<<!(a||b)<<endl;

      
    
    return 0;
}