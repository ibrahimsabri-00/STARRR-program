#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<	"Enter Number of Rows:";
	cin>>num;
	 //nested  loops
	 for(int i= 1; i<=num; i++)
	 {
	 	//s space
	 	for(int space = i; space<num;space++)
	 	{
	 	cout<<" ";
	 }
	   for(int j = 1; j<=(2*i -1); j++)
	{
		cout<<"*";
	}
	cout<<"\n";
}
	
	
return 0;
}
