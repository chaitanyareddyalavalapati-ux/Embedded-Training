#include<iostream>
using namespace std;
int main(){
	int arr[7]={2,3,4,5,3,4,5};
	int result=0;
	for(int i=0;i<7;i++){
		result^=arr[i];
	}
	cout<<result<<endl;
}
