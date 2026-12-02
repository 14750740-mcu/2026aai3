//week13-1a.cpp SOIT108_Advance_011
#include <stdio.h>
using namespace std;
int main(){
	int n,h,m,s;
	scanf("%d",&n);
	s=n%60;
	m=(n/60)%60;
	h=(n/60/60)%60;
	printf("%02d:%02d:%02d",h,m,s);
}

