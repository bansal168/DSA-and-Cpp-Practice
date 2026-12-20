#include <iostream>
#include <string.h>

using namespace std;
int main(int argc, char const *argv[])
{
  string s = "ram bansal";
  string :: iterator it;
  for ( it = s.begin(); it != s.end(); it++)
  {
    *it = *it-32;
  }
  cout<<s;   
    return 0;
}