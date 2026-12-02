//week13-1b.cpp SOIT108_Advance_011
#include <iostream>
using namespace std;
int main(){
	int n,h,m,s;
	cin>>n;
	s=n%60;
	m=(n/60)%60;
	h=(n/60/60)%60;
	cout.fill('0');
	cout.width(2);
	cout<<h<<":"<<m<<":"<<s;
}
