#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main()
{
	int x,y;
	cin>>x>>y;

	if(x==0&&y==0)
	{
		cout<<"The coordinate point (0,0) lies at the origin."<<endl;
	}
	else if(x==0)
	{
		cout<<"The coordinate point (0,"<<y<<") lies on the y axis."<<endl;
	}
	else if(y==0)
	{
		cout<<"The coordinate point ("<<x<<",0) lies on the x axis."<<endl;
	}
	else if(x>0&&y>0)
	{
		cout<<"The coordinate point ("<<x<<","<<y<<") lies in the first quadrant."<<endl;
	}
	else if(x<0&&y>0)
	{
		cout<<"The coordinate point ("<<x<<","<<y<<") lies in the second quadrant."<<endl;
	}
	else if(x<0&&y<0)
	{
		cout<<"The coordinate point ("<<x<<","<<y<<") lies in the third quadrant."<<endl;
	}
	else
	{
		cout<<"The coordinate point ("<<x<<","<<y<<") lies in the fourth quadrant."<<endl;
	}
	


















































































































	return 0;
}
		
