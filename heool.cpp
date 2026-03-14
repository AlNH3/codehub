#include<iostream>
using namespace std;
int main()
{
	double c,e,m,av;
	cin>>c>>e>>m;
	if(c<60)
		c=1.25*c;//cout<<c<<endl;
	if(e<60)
		e=1.25*e;//cout<<e<<endl;
	if(m<60)
		m=1.25*m;//cout<<m<<endl;
	av=(c+e+m)/3;
	if(av>=60)
		cout<<"Hmm";
	else
		cout<<"PleaseGoToDieOneDie";
		
	cout<<"114514"<<endl;

	return 0;
}
		