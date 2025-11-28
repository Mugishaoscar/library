#include <iostream>
using namespace std;

int main()
{
  int start;
  int end;
  cout<<"enter start hour between(0,23)";
  cin>>start;
  cout<<"enter end hour between(1,24)";
  cin>>end;
  int total=0;
  int rate=0;
  for(int h=start ; h<=end;++h){
    if((h>=0&&h<7)||(h>=21&&h<24)){
      rate=500;
    }
    else if((h>=7&&h<14)||(h>=19&&h<21)){
      rate=1000;
    }
    else{
      rate=1500;
    }
    total+=rate;

  }
  std::cout<<total;
    return 0;
}
