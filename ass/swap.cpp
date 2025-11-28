#include<iostream>
using namespace std;

int fabo(int a){
    if (a==0){
        return 0;
    }
    if (a==1){
        return 1;
    }
    return fabo(a-1)+fabo(a-2);;
}
int main(){
    int a=6;
    int f=fabo(a);
    cout<<f;
    return 0;
}