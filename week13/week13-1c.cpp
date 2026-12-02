//week13-1c.cpp SOIT108_Advance_011
#include <iostream>
using namespace std;
int main(){
	int n,h,m,s;
	cin>>n;
	s=n%60;
	m=(n/60)%60;
	h=(n/60/60)%60;
	printf("%02d:%02d:%02d",h,m,s);
}

