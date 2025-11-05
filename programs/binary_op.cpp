#include <iostream>
using namespace std;
class binary
{
	int x,y;
	public:

	void get()
		{
			cout<<"enter x,y values"<<endl;
			cin>>x>>y;
		}
		void show()
		{
			cout<<"binary operator overloading using member function"<<endl;
			cout<<"x="<<x<<endl<<"y="<<y;
		}
	void operator +(binary &b)
	{
		cout<<"x="<<x+b.x<<"y="<<y+b.y<<endl;
	}
};

int main()
{
	binary b1,b2;
	b1.get();
	b2.get();
	b1+b2;
	b1.show();
	return 0;
}