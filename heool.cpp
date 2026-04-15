#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main()
{
	int n,ero;
	cin>>n;
	bool unpussy=false;
	for(int i=2;i<n;i++){
		if(n%i==0){
			cout<<i<<endl;
			unpussy=true;
		}
	
		
	}

	if(unpussy){
	}
	else
	cout<<"prime"<<endl;
	
	







	return 0;
}
		

