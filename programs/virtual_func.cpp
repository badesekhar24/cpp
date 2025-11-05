#include<iostream>
using namespace std;
class shapes
{
	public:
		virtual void area()=0;		
};
class square:public shapes
{
	public:
		virtual void area()
		{
			int side;
			cout<<"enter side length of square"<<endl;
			cin>>side;
			cout<<"area of square is "<<side*side<<endl<<endl;
	    }
};
class rect:public shapes
{
	public:
		virtual void area()
		{
			int len,bth;
			cout<<"enter length,breadth of rectangle"<<endl;
			cin>>len>>bth;
			cout<<"area of rectangle is "<<len*bth<<endl<<endl;
	    }
};
class circle:public shapes
{
	public:
		virtual void area()
		{
			int radius;
			cout<<"enter radius of the circle "<<endl;
			cin>>radius;
			cout<<"area of circle is "<<(3.14)*radius*radius<<endl;
	    }
};
int main()
{
	square s;
	rect r;
	circle c;
	shapes *ptr;
	ptr=&s;
	ptr->area();
	ptr=&r;
	ptr->area();
	ptr=&c;
	ptr->area();
}
