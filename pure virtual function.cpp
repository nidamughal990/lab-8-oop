#include <iostream>
using namespace std;
class shape{
	public:
	virtual void draw()=0;
	
};
class circle:public shape{
	public:
		void draw(){
			cout<<" drawing a circle"<<endl;
			
		}
};
class rectangle:public shape{
	public:
		void draw(){
			cout<<"drawing a rectangle"<<endl;	
		}
};
int main(){
circle c;
rectangle r;
c.draw();
r.draw();
return 0;
}