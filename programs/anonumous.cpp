#include<iostream>
using namespace std;
class demo{
	public:
		void show()
		{
			cout<<"this is anonumous";
		}
};
int main()
{
	demo().show();
}