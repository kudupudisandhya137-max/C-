#include<iostream>
using namespace std;

namespace First
{
	void print()
	{
		cout<<"inside First";
	}
}
namespace Second 
{
	void print()
	{
		cout<<"inside Second";

}
int main()
{
	cout<<print();
	return 0;
	
	
}

