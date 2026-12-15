#include<iostream>
#include<boost/asio.hpp>
#include<string>
using namespace std;


static std::string name= std::string("prashanth");
int main()
{
    // cout << "Hello World!" << endl;

cout <<  static_cast<void*>(&name) << endl;
    return 0;
}