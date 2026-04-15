#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main()
{
	int n,ero=0;
	cin>>n;
	bool unpussy=false;
	for(int i=2;i<n;i++){
		if(n%i==0){
			ero=ero+i;
			unpussy=true;
		}
	
		
	}

	if(unpussy){
		cout<<ero<<endl;
	}
	else
	cout<<"XD"<<endl;
	
	







	return 0;
}
		

