#include<iostream>
using namespace std;
class date
{
	public:
		int dd,mm,yyyy;
		date()
		{
		cout<<"enter date of current date"<<endl;
		cin>>dd>>mm>>yyyy;
		}
		void show()
		{
		   cout<<"date : "<<dd<<"/"<<mm<<"/"<<yyyy<<endl;
		}
				
};
class student{
	public:
		int roll;
		string name;
		int marks;
		date dob;
		void getdetails()
		{
			cout<<"enter roll,name,marks"<<endl;
			cin>>roll>>name>>marks;
		}
		
		void showdetails(){
			dob.show();
			cout<<"roll : "<<roll<<endl;
			cout<<"name : "<<name<<endl;
			cout<<"marks : "<<marks<<endl;
		}

};
int main()
{
	student s;
	s.getdetails();
	s.showdetails();
	return 0;
}