#include<iostream>
using namespace std;
int main(){
	int arr[7]={2,3,4,5,3,4};
	int x=0;
	for(int i=0;i<7;i++){
		x^=arr[i];
	}
	// fidn righmost
	int set=x&(-x);
	int a,b;
	for(int i=0;i<7;i++){
		if(arr[i]&set){
			a^=arr[i];
		}
		else{
			b^=arr[i];
		}
	}
	cout<<a<<b;
} 
