#include<iostream>
using namespace std;
int main()
{	long long int x,i,a,b,c,t=0;
	cin>>x;
	for(i=x;i>=1;i--)
	{
		for(a=i;a>=1;a--)
		{
			t=t+a;
		}
		cout<<"Sigma("<<i<<")="<<t<<endl;
		t=0;
	}
		
	return 0;
}

