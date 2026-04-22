#include<iostream>
using namespace std;
int main()
{	long long int n,i,a,b,c,t;
	cin>>n;
	b=1;
	a=0;
	cout<<"0 ";
	if(n>1)
	cout<<"1 ";
	for(i=2;i<=n;i++){
		c=a+b;
		cout<<c<<" ";
		t=c;
		a=b;
		b=c;
		
	}
	
	return 0;
}
		

