#include<iostream>
#include<math.h>
using namespace std;
class Cylinder{
	public:
		double radius;
		double height;
		
		
		double calculateSurface_area(){
			return((2*M_PI*radius*radius)+(2*M_PI*radius*height));
		}
		double calculateVolume(){
			return(M_PI*radius*radius*height);
		}
};
int main(){
	Cylinder cylinder1;
	cylinder1.radius=4.7;
	cylinder1.height=6.2;
	
	
	cout<<"Surface_area of Cylinder= "<<cylinder1.calculateSurface_area()<< endl;
	cout<<"Volume of Cylinder= "<<cylinder1.calculateVolume()<< endl;
	
	return 0;
}