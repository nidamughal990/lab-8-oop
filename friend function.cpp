#include<iostream>
using namespace std;
class rectangle;
class circle{
	private:
		int radius;
	public:
		circle(int r){
		this->radius=r;}
		friend double totalarea(circle ,rectangle );
		
		
};
class rectangle{
	private:
		int length ;
		int width;
		public:
			rectangle(int length, int width)
			{
				this->length=length;
				this->width=width;
			}
			friend double totalarea(circle c, rectangle r);
};
double totalarea(circle c, rectangle r){
	return(3.14*c.radius*c.radius)+(r.length*r.width);
	
}
int main(){
	circle c(10);
	rectangle r( 20,10);
	cout<<"totalarea="<<totalarea(c,r);
	return 0;
	
}