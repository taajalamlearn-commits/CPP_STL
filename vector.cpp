#include <iostream>
#include <vector>

using namespace std;

int main()
{
  vector<int> vec{10,20,30};
  cout<<"Vector|"<<vec.size()<<"|"<<vec.capacity()<<endl;
  return 0;
}
