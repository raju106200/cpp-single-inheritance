#include<iostream>
using namespace std;
class father
{
	public:
		void car()
		{
			cout<<"father has car"<<endl;
		}
};
class child: public father
{
	public:
			void toy()
			{
				cout<<"child has toy"<<endl;
			}
};
int main()
{
	child d;
	d.car();
	d.toy();
	
	return 0;
}
