#include<iostream>
using namespace std;

class myclass
{
	public:
		void show();
};
void myclass::show()
{
	cout<<"inside show()";
}
int main()
{
	myclass obj1;
	obj1.show();
	return 0;
}
