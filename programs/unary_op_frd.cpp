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
			cout<<"unary operator overloading using friend function"<<endl;
			cout<<"x="<<x<<endl<<"y="<<y;
		}
		friend void operator ++(unary& );
};
void operator ++(unary &u)
{
	u.x=++u.x;
	u.y=++u.y;
}
int main()
{
	unary u1;
	u1.get();
	++u1;
	u1.show();
	return 0;
}