#include<iostream>
#include<cmath>
#include<iomanip>//
using namespace std;
int main()
{
	long long int n,sum;
	sum=1;
	cin>>n;
	if(n==0){
	
	cout<<1<<endl;
}
	else{
	for(int i=1;i<=n;i++){
		sum=sum*i;
	
	}
		cout<<sum<<endl;
		
	
}
	

	return 0;
}
		
