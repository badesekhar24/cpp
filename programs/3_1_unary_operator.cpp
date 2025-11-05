#include <iostream>
using namespace std;
class unary
{
	int x,y;
	public:

	void get()
		{
			x=10;
			y=-20;
		}
		void show()
		{
			cout<<"unary operator overloading using member function"<<endl;
			cout<<"x="<<x<<endl<<"y="<<y;
		}
	void operator ++()
	{
		++x;
		++y;
	}
};

int main()
{
	unary u1;
	u1.get();
	++u1;
	u1.show();
	return 0;
}