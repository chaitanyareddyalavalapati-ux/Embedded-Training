#include<iostream>
using namespace std;
int main(){
	int n=10;
	float f=n;// no data loss
	cout<<f<<endl;
	
	float ff=10.5;
	int r1=f;//
	cout<<r1<<endl;
	
	// to avoid data loss go with explicit conversion
	
	float f1=10.5;
	int r2=(int)10.5;// unsafe no typechecking old c pattern
	cout<<r2<<endl;
	
	// modren c++ conversions
	
	//static_cast
	//static_cast<type>variable;
	
	float f2=10.5;
	int n1=static_cast<
	
}

