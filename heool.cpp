#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main()
{
	double m;
	cin>>m;
	if(m<=0)
	{
		cout<<"You attempted robbery! You will be sent to Azkaban prison!"<<endl;
		
	}
	else if(m>0 && m<=100)
	{
		cout<<"No discount, output the original price."<<endl;
		
	}
	else if(m>=100 && m<500)
	{
		cout<<"Final price: " << fixed << setprecision(2) << m*0.95 << " units" 12<<endl;
		
	}
	else if(m>=500 && m<1000)
	{
		cout<<"Final price: " << fixed << setprecision(2) << m*0.90 << " units" << endl;
		
	}
	else
	{
		cout<<"Final price: " << fixed << setprecision(2) << m*0.85 << " units" <<endl;
		
	}
	return 0;
}
		
